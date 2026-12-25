# CMake 4 removed compatibility with anything below 3.5, and the nested cmake invocations in
# this tree do not inherit -DCMAKE_POLICY_VERSION_MINIMUM from their caller, so an old
# minimum here stops the build whatever the outer project was told.
cmake_minimum_required(VERSION 3.5)
project(NerianVisionSoftware)

add_subdirectory(libvisiontransfer)
add_subdirectory(nvcom)
add_subdirectory(gentl-producer)
