cmake_minimum_required(VERSION 3.10)
project(MyProject)

set(CMAKE_BUILD_TYPE Debug)

# 指定 C++ 标准（我们用 C++17，够新且稳定）
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 告诉 CMake，我们的源代码都在 src 目录下
file(GLOB SOURCES "src/*.cpp")

# 生成可执行文件，名字叫 MyProject
add_executable(MyProject ${SOURCES})