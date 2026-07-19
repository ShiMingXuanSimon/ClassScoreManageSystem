cmake_minimum_required(VERSION 3.10)
project(MyProject)

set(CMAKE_BUILD_TYPE Debug)

# 指定 C++ 标准
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 告诉 CMake，我们的源代码都在 src 目录下
file(GLOB SOURCES "src/*.cpp")

# 生成可执行文件，名字叫 MyProject
add_executable(MyProject ${SOURCES})

# 链接 libcurl 库
# 1. 让编译器去 include 文件夹找头文件
target_include_directories(MyProject PRIVATE include)

# 2. 让链接器去 lib 文件夹找库文件
target_link_directories(MyProject PRIVATE lib)

# 3. 链接 libcurl 和 Windows 底层依赖库
target_link_libraries(MyProject
    libcurl
    ws2_32
    wldap32
    crypt32
)