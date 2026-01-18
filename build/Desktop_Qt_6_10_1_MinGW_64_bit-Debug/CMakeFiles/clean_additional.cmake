# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\counterApp_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\counterApp_autogen.dir\\ParseCache.txt"
  "counterApp_autogen"
  )
endif()
