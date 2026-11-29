#include <jni.h>
#include <map>
#include <string>
#include <vector>
#include "chemistry_engine.h"

extern "C" JNIEXPORT jboolean JNICALL
Java_com_pineroalarconlizardodemian_mimilaboratorio_native_ChemistryBridge_validateNative(
        JNIEnv* env, jobject /*thiz*/, jobjectArray symbols, jintArray counts) {

    jsize n = env->GetArrayLength(symbols);
    jint* countsArr = env->GetIntArrayElements(counts, nullptr);

    std::map<std::string, int> atoms;
    for (jsize i = 0; i < n; ++i) {
        jstring js = (jstring) env->GetObjectArrayElement(symbols, i);
        const char* cstr = env->GetStringUTFChars(js, nullptr);
        atoms[cstr] = countsArr[i];
        env->ReleaseStringUTFChars(js, cstr);
        env->DeleteLocalRef(js);
    }
    env->ReleaseIntArrayElements(counts, countsArr, JNI_ABORT);

    Compound out;
    return validateMolecule(atoms, out) ? JNI_TRUE : JNI_FALSE;
}

extern "C" JNIEXPORT jobjectArray JNICALL
Java_com_pineroalarconlizardodemian_mimilaboratorio_native_ChemistryBridge_findReactionNative(
        JNIEnv* env, jobject /*thiz*/, jobjectArray reactants) {

    jsize n = env->GetArrayLength(reactants);
    std::vector<std::string> list;
    for (jsize i = 0; i < n; ++i) {
        jstring js = (jstring) env->GetObjectArrayElement(reactants, i);
        const char* cstr = env->GetStringUTFChars(js, nullptr);
        list.emplace_back(cstr);
        env->ReleaseStringUTFChars(js, cstr);
        env->DeleteLocalRef(js);
    }

    std::vector<std::string> products = findReaction(list);

    jclass stringClass = env->FindClass("java/lang/String");
    jobjectArray result = env->NewObjectArray((jsize)products.size(), stringClass, nullptr);
    for (size_t i = 0; i < products.size(); ++i) {
        env->SetObjectArrayElement(result, (jsize)i, env->NewStringUTF(products[i].c_str()));
    }
    return result;
}
