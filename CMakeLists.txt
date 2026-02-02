cmake_minimum_required(VERSION 3.20)
project(oosd LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_library(student_lib STATIC
  src/MathQuiz.cpp
)

target_include_directories(student_lib PUBLIC
  ${CMAKE_CURRENT_SOURCE_DIR}/src
)

# ----------------------------
# App: build main.cpp normally
# ----------------------------
add_library(app_main OBJECT src/main.cpp)
add_executable(app $<TARGET_OBJECTS:app_main>)
target_link_libraries(app PRIVATE student_lib)
