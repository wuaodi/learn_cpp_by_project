# Distributed under the OSI-approved BSD 3-Clause License.  See accompanying
# file Copyright.txt or https://cmake.org/licensing for details.

cmake_minimum_required(VERSION 3.5)

file(MAKE_DIRECTORY
  "/home/wuaodi/project/learn_cpp_by_project/Terminal_Weather/build/_deps/cpr-src"
  "/home/wuaodi/project/learn_cpp_by_project/Terminal_Weather/build/_deps/cpr-build"
  "/home/wuaodi/project/learn_cpp_by_project/Terminal_Weather/build/_deps/cpr-subbuild/cpr-populate-prefix"
  "/home/wuaodi/project/learn_cpp_by_project/Terminal_Weather/build/_deps/cpr-subbuild/cpr-populate-prefix/tmp"
  "/home/wuaodi/project/learn_cpp_by_project/Terminal_Weather/build/_deps/cpr-subbuild/cpr-populate-prefix/src/cpr-populate-stamp"
  "/home/wuaodi/project/learn_cpp_by_project/Terminal_Weather/build/_deps/cpr-subbuild/cpr-populate-prefix/src"
  "/home/wuaodi/project/learn_cpp_by_project/Terminal_Weather/build/_deps/cpr-subbuild/cpr-populate-prefix/src/cpr-populate-stamp"
)

set(configSubDirs )
foreach(subDir IN LISTS configSubDirs)
    file(MAKE_DIRECTORY "/home/wuaodi/project/learn_cpp_by_project/Terminal_Weather/build/_deps/cpr-subbuild/cpr-populate-prefix/src/cpr-populate-stamp/${subDir}")
endforeach()
if(cfgdir)
  file(MAKE_DIRECTORY "/home/wuaodi/project/learn_cpp_by_project/Terminal_Weather/build/_deps/cpr-subbuild/cpr-populate-prefix/src/cpr-populate-stamp${cfgdir}") # cfgdir has leading slash
endif()
