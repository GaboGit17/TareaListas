cmake_minimum_required(VERSION 4.0)
project(TareaListas)

set(CMAKE_CXX_STANDARD 20)

add_executable(TareaListas main.cpp
        NexoSimple.cpp
        NexoDoble.cpp
        SimpleCircular.cpp
        DobleCircular.cpp)
