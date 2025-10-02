# CMakeList.txt : CMake project for McBurka, include source and define
# project specific logic here.
#

# Add source to this project's executable.
add_executable (McBurka "McBurka.cpp" "McBurka.h")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET McBurka PROPERTY CXX_STANDARD 20)
endif()

# TODO: Add tests and install targets if needed.
