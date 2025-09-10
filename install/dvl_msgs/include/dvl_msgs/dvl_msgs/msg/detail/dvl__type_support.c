// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from dvl_msgs:msg/DVL.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "dvl_msgs/msg/detail/dvl__rosidl_typesupport_introspection_c.h"
#include "dvl_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "dvl_msgs/msg/detail/dvl__functions.h"
#include "dvl_msgs/msg/detail/dvl__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `velocity`
#include "geometry_msgs/msg/vector3.h"
// Member `velocity`
#include "geometry_msgs/msg/detail/vector3__rosidl_typesupport_introspection_c.h"
// Member `covariance`
#include "rosidl_runtime_c/primitives_sequence_functions.h"
// Member `beams`
#include "dvl_msgs/msg/dvl_beam.h"
// Member `beams`
#include "dvl_msgs/msg/detail/dvl_beam__rosidl_typesupport_introspection_c.h"
// Member `form`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__DVL_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  dvl_msgs__msg__DVL__init(message_memory);
}

void dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__DVL_fini_function(void * message_memory)
{
  dvl_msgs__msg__DVL__fini(message_memory);
}

size_t dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__size_function__DVL__covariance(
  const void * untyped_member)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return member->size;
}

const void * dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__get_const_function__DVL__covariance(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void * dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__get_function__DVL__covariance(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__fetch_function__DVL__covariance(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__get_const_function__DVL__covariance(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__assign_function__DVL__covariance(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__get_function__DVL__covariance(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

bool dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__resize_function__DVL__covariance(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  rosidl_runtime_c__double__Sequence__fini(member);
  return rosidl_runtime_c__double__Sequence__init(member, size);
}

size_t dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__size_function__DVL__beams(
  const void * untyped_member)
{
  const dvl_msgs__msg__DVLBeam__Sequence * member =
    (const dvl_msgs__msg__DVLBeam__Sequence *)(untyped_member);
  return member->size;
}

const void * dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__get_const_function__DVL__beams(
  const void * untyped_member, size_t index)
{
  const dvl_msgs__msg__DVLBeam__Sequence * member =
    (const dvl_msgs__msg__DVLBeam__Sequence *)(untyped_member);
  return &member->data[index];
}

void * dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__get_function__DVL__beams(
  void * untyped_member, size_t index)
{
  dvl_msgs__msg__DVLBeam__Sequence * member =
    (dvl_msgs__msg__DVLBeam__Sequence *)(untyped_member);
  return &member->data[index];
}

void dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__fetch_function__DVL__beams(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const dvl_msgs__msg__DVLBeam * item =
    ((const dvl_msgs__msg__DVLBeam *)
    dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__get_const_function__DVL__beams(untyped_member, index));
  dvl_msgs__msg__DVLBeam * value =
    (dvl_msgs__msg__DVLBeam *)(untyped_value);
  *value = *item;
}

void dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__assign_function__DVL__beams(
  void * untyped_member, size_t index, const void * untyped_value)
{
  dvl_msgs__msg__DVLBeam * item =
    ((dvl_msgs__msg__DVLBeam *)
    dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__get_function__DVL__beams(untyped_member, index));
  const dvl_msgs__msg__DVLBeam * value =
    (const dvl_msgs__msg__DVLBeam *)(untyped_value);
  *item = *value;
}

bool dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__resize_function__DVL__beams(
  void * untyped_member, size_t size)
{
  dvl_msgs__msg__DVLBeam__Sequence * member =
    (dvl_msgs__msg__DVLBeam__Sequence *)(untyped_member);
  dvl_msgs__msg__DVLBeam__Sequence__fini(member);
  return dvl_msgs__msg__DVLBeam__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__DVL_message_member_array[12] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(dvl_msgs__msg__DVL, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "time",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(dvl_msgs__msg__DVL, time),  // bytes offset in struct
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
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(dvl_msgs__msg__DVL, velocity),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "fom",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(dvl_msgs__msg__DVL, fom),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "covariance",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(dvl_msgs__msg__DVL, covariance),  // bytes offset in struct
    NULL,  // default value
    dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__size_function__DVL__covariance,  // size() function pointer
    dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__get_const_function__DVL__covariance,  // get_const(index) function pointer
    dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__get_function__DVL__covariance,  // get(index) function pointer
    dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__fetch_function__DVL__covariance,  // fetch(index, &value) function pointer
    dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__assign_function__DVL__covariance,  // assign(index, value) function pointer
    dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__resize_function__DVL__covariance  // resize(index) function pointer
  },
  {
    "altitude",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(dvl_msgs__msg__DVL, altitude),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "beams",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(dvl_msgs__msg__DVL, beams),  // bytes offset in struct
    NULL,  // default value
    dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__size_function__DVL__beams,  // size() function pointer
    dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__get_const_function__DVL__beams,  // get_const(index) function pointer
    dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__get_function__DVL__beams,  // get(index) function pointer
    dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__fetch_function__DVL__beams,  // fetch(index, &value) function pointer
    dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__assign_function__DVL__beams,  // assign(index, value) function pointer
    dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__resize_function__DVL__beams  // resize(index) function pointer
  },
  {
    "velocity_valid",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(dvl_msgs__msg__DVL, velocity_valid),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "status",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT64,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(dvl_msgs__msg__DVL, status),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "time_of_validity",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT64,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(dvl_msgs__msg__DVL, time_of_validity),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "time_of_transmission",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT64,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(dvl_msgs__msg__DVL, time_of_transmission),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "form",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(dvl_msgs__msg__DVL, form),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__DVL_message_members = {
  "dvl_msgs__msg",  // message namespace
  "DVL",  // message name
  12,  // number of fields
  sizeof(dvl_msgs__msg__DVL),
  dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__DVL_message_member_array,  // message members
  dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__DVL_init_function,  // function to initialize message memory (memory has to be allocated)
  dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__DVL_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__DVL_message_type_support_handle = {
  0,
  &dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__DVL_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_dvl_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, dvl_msgs, msg, DVL)() {
  dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__DVL_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__DVL_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, Vector3)();
  dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__DVL_message_member_array[6].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, dvl_msgs, msg, DVLBeam)();
  if (!dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__DVL_message_type_support_handle.typesupport_identifier) {
    dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__DVL_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &dvl_msgs__msg__DVL__rosidl_typesupport_introspection_c__DVL_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
