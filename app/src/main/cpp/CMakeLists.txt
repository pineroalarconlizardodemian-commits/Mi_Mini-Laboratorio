cmake_minimum_required(VERSION 3.22.1)
project("mimilaboratorio")

add_library(mimilaboratorio SHARED
        chemistry_engine.cpp
        jni_bridge.cpp)

find_library(log-lib log)
target_link_libraries(mimilaboratorio ${log-lib})
