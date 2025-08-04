# CMakeList.txt : CMake project for X-Aeye, include source and define
# project specific logic here.
#
cmake_minimum_required (VERSION 3.8)

# Enable Hot Reload for MSVC compilers if supported.
if (POLICY CMP0141)
  cmake_policy(SET CMP0141 NEW)
  set(CMAKE_MSVC_DEBUG_INFORMATION_FORMAT "$<IF:$<AND:$<C_COMPILER_ID:MSVC>,$<CXX_COMPILER_ID:MSVC>>,$<$<CONFIG:Debug,RelWithDebInfo>:EditAndContinue>,$<$<CONFIG:Debug,RelWithDebInfo>:ProgramDatabase>>")
endif()

project ("X-Aeye")

add_subdirectory (src)
# Add source to this project's executable.
add_executable (X-Aeye "main.cpp")
target_link_libraries(X-Aeye PRIVATE xaeye-core)
target_compile_options(X-Aeye PRIVATE /Zc:__cplusplus)

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET X-Aeye PROPERTY CXX_STANDARD 20)
endif()

# TODO: Add tests and install targets if needed.
