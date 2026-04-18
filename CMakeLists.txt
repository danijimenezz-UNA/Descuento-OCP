cmake_minimum_required(VERSION 4.1)
project(Descuentos)

set(CMAKE_CXX_STANDARD 20)

add_executable(Descuentos main.cpp
        Descuento.cpp
        Descuento.h
        DescuentoRegular.cpp
        DescuentoRegular.h)
