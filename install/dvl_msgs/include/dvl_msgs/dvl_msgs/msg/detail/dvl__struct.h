// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from dvl_msgs:msg/DVL.idl
// generated code does not contain a copyright notice

#ifndef DVL_MSGS__MSG__DETAIL__DVL__STRUCT_H_
#define DVL_MSGS__MSG__DETAIL__DVL__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'velocity'
#include "geometry_msgs/msg/detail/vector3__struct.h"
// Member 'covariance'
#include "rosidl_runtime_c/primitives_sequence.h"
// Member 'beams'
#include "dvl_msgs/msg/detail/dvl_beam__struct.h"
// Member 'form'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/DVL in the package dvl_msgs.
/**
  * Header
 */
typedef struct dvl_msgs__msg__DVL
{
  std_msgs__msg__Header header;
  /// Milliseconds since last velocity report (ms)
  double time;
  /// Measured velocity
  geometry_msgs__msg__Vector3 velocity;
  /// Figure of Merit
  double fom;
  /// Covariance matrix, for the velocities. The figure of merit is calculated from this (entries in (m/s)^2)
  rosidl_runtime_c__double__Sequence covariance;
  /// Altitude of the sensor
  double altitude;
  /// Beams/Transducers
  dvl_msgs__msg__DVLBeam__Sequence beams;
  /// Validity of velocity
  bool velocity_valid;
  /// Status message
  int64_t status;
  /// Timestamp of the surface reflection, aka 'center of ping' (Unix timestamp in microseconds)
  int64_t time_of_validity;
  /// Timestamp from immediately before sending of the report over TCP (Unix timestamp in microseconds)
  int64_t time_of_transmission;
  /// Formatting of json
  rosidl_runtime_c__String form;
} dvl_msgs__msg__DVL;

// Struct for a sequence of dvl_msgs__msg__DVL.
typedef struct dvl_msgs__msg__DVL__Sequence
{
  dvl_msgs__msg__DVL * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} dvl_msgs__msg__DVL__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // DVL_MSGS__MSG__DETAIL__DVL__STRUCT_H_
