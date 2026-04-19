cmake_minimum_required(VERSION 4.0)

# 1. Project metadata
project(RayTracer 
    VERSION 1.0.0 
    LANGUAGES CXX
)

# 2. Project settings
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# 3. Executable definition
# Add your source files here
add_executable(${PROJECT_NAME} 
    main.cpp
)

# 4. Include directories (if you have a 'headers' folder)
# target_include_directories(${PROJECT_NAME} PRIVATE include)
target_compile_options(${PROJECT_NAME} PRIVATE -Wall -Wextra -Wpedantic)