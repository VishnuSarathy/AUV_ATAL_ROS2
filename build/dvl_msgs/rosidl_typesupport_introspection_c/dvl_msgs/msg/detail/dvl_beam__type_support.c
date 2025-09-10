// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from dvl_msgs:msg/DVLBeam.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "dvl_msgs/msg/detail/dvl_beam__rosidl_typesupport_introspection_c.h"
#include "dvl_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "dvl_msgs/msg/detail/dvl_beam__functions.h"
#include "dvl_msgs/msg/detail/dvl_beam__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void dvl_msgs__msg__DVLBeam__rosidl_typesupport_introspection_c__DVLBeam_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  dvl_msgs__msg__DVLBeam__init(message_memory);
}

void dvl_msgs__msg__DVLBeam__rosidl_typesupport_introspection_c__DVLBeam_fini_function(void * message_memory)
{
  dvl_msgs__msg__DVLBeam__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember dvl_msgs__msg__DVLBeam__rosidl_typesupport_introspection_c__DVLBeam_message_member_array[6] = {
  {
    "id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT64,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(dvl_msgs__msg__DVLBeam, id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "velocity",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(dvl_msgs__msg__DVLBeam, velocity),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "distance",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(dvl_msgs__msg__DVLBeam, distance),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "rssi",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(dvl_msgs__msg__DVLBeam, rssi),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "nsd",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(dvl_msgs__msg__DVLBeam, nsd),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "valid",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(dvl_msgs__msg__DVLBeam, valid),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers dvl_msgs__msg__DVLBeam__rosidl_typesupport_introspection_c__DVLBeam_message_members = {
  "dvl_msgs__msg",  // message namespace
  "DVLBeam",  // message name
  6,  // number of fields
  sizeof(dvl_msgs__msg__DVLBeam),
  dvl_msgs__msg__DVLBeam__rosidl_typesupport_introspection_c__DVLBeam_message_member_array,  // message members
  dvl_msgs__msg__DVLBeam__rosidl_typesupport_introspection_c__DVLBeam_init_function,  // function to initialize message memory (memory has to be allocated)
  dvl_msgs__msg__DVLBeam__rosidl_typesupport_introspection_c__DVLBeam_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t dvl_msgs__msg__DVLBeam__rosidl_typesupport_introspection_c__DVLBeam_message_type_support_handle = {
  0,
  &dvl_msgs__msg__DVLBeam__rosidl_typesupport_introspection_c__DVLBeam_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_dvl_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, dvl_msgs, msg, DVLBeam)() {
  if (!dvl_msgs__msg__DVLBeam__rosidl_typesupport_introspection_c__DVLBeam_message_type_support_handle.typesupport_identifier) {
    dvl_msgs__msg__DVLBeam__rosidl_typesupport_introspection_c__DVLBeam_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &dvl_msgs__msg__DVLBeam__rosidl_typesupport_introspection_c__DVLBeam_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
