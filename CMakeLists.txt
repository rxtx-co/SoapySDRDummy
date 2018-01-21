########################################################################
# CMake project for building the Soapy Dummy driver
########################################################################

cmake_minimum_required(VERSION 2.8.7)
project(SoapyDummy CXX)
set(CMAKE_BUILD_TYPE "Debug")

find_package(SoapySDR "0.4.0" NO_MODULE)
 if (NOT SoapySDR_FOUND)
    message(FATAL_ERROR "Soapy SDR development files not found...")
 endif ()

list(APPEND CMAKE_MODULE_PATH ${CMAKE_CURRENT_SOURCE_DIR})

include_directories(${CMAKE_CURRENT_SOURCE_DIR})

set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -std=c++11 -Wno-unused-parameter")

SOAPY_SDR_MODULE_UTIL(
    TARGET DummySupport
    SOURCES
    Dummy_Registration.cpp
    Dummy_Settings.cpp
    Dummy_Streaming.cpp
    Dummy_Session.cpp
    Dummy_Clock.cpp
)
