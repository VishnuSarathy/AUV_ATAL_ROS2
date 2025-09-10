# generated from ament/cmake/core/templates/nameConfig.cmake.in

# prevent multiple inclusion
if(_dvl_a50_CONFIG_INCLUDED)
  # ensure to keep the found flag the same
  if(NOT DEFINED dvl_a50_FOUND)
    # explicitly set it to FALSE, otherwise CMake will set it to TRUE
    set(dvl_a50_FOUND FALSE)
  elseif(NOT dvl_a50_FOUND)
    # use separate condition to avoid uninitialized variable warning
    set(dvl_a50_FOUND FALSE)
  endif()
  return()
endif()
set(_dvl_a50_CONFIG_INCLUDED TRUE)

# output package information
if(NOT dvl_a50_FIND_QUIETLY)
  message(STATUS "Found dvl_a50: 0.0.0 (${dvl_a50_DIR})")
endif()

# warn when using a deprecated package
if(NOT "" STREQUAL "")
  set(_msg "Package 'dvl_a50' is deprecated")
  # append custom deprecation text if available
  if(NOT "" STREQUAL "TRUE")
    set(_msg "${_msg} ()")
  endif()
  # optionally quiet the deprecation message
  if(NOT ${dvl_a50_DEPRECATED_QUIET})
    message(DEPRECATION "${_msg}")
  endif()
endif()

# flag package as ament-based to distinguish it after being find_package()-ed
set(dvl_a50_FOUND_AMENT_PACKAGE TRUE)

# include all config extra files
set(_extras "")
foreach(_extra ${_extras})
  include("${dvl_a50_DIR}/${_extra}")
endforeach()
