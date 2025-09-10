// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from dvl_msgs:msg/DVLBeam.idl
// generated code does not contain a copyright notice

#ifndef DVL_MSGS__MSG__DETAIL__DVL_BEAM__STRUCT_H_
#define DVL_MSGS__MSG__DETAIL__DVL_BEAM__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/DVLBeam in the package dvl_msgs.
/**
  * Transducer ID
 */
typedef struct dvl_msgs__msg__DVLBeam
{
  int64_t id;
  /// Velocity reported by transducer
  double velocity;
  /// Distance value
  double distance;
  /// RSSI
  double rssi;
  /// NSD
  double nsd;
  /// Report if beam is locked on and providing reliable data
  bool valid;
} dvl_msgs__msg__DVLBeam;

// Struct for a sequence of dvl_msgs__msg__DVLBeam.
typedef struct dvl_msgs__msg__DVLBeam__Sequence
{
  dvl_msgs__msg__DVLBeam * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} dvl_msgs__msg__DVLBeam__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // DVL_MSGS__MSG__DETAIL__DVL_BEAM__STRUCT_H_
