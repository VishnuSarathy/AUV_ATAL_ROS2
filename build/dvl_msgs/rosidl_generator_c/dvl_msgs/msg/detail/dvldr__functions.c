// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from dvl_msgs:msg/DVLDR.idl
// generated code does not contain a copyright notice
#include "dvl_msgs/msg/detail/dvldr__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `position`
#include "geometry_msgs/msg/detail/vector3__functions.h"
// Member `type`
// Member `format`
#include "rosidl_runtime_c/string_functions.h"

bool
dvl_msgs__msg__DVLDR__init(dvl_msgs__msg__DVLDR * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    dvl_msgs__msg__DVLDR__fini(msg);
    return false;
  }
  // time
  // position
  if (!geometry_msgs__msg__Vector3__init(&msg->position)) {
    dvl_msgs__msg__DVLDR__fini(msg);
    return false;
  }
  // pos_std
  // roll
  // pitch
  // yaw
  // type
  if (!rosidl_runtime_c__String__init(&msg->type)) {
    dvl_msgs__msg__DVLDR__fini(msg);
    return false;
  }
  // status
  // format
  if (!rosidl_runtime_c__String__init(&msg->format)) {
    dvl_msgs__msg__DVLDR__fini(msg);
    return false;
  }
  return true;
}

void
dvl_msgs__msg__DVLDR__fini(dvl_msgs__msg__DVLDR * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // time
  // position
  geometry_msgs__msg__Vector3__fini(&msg->position);
  // pos_std
  // roll
  // pitch
  // yaw
  // type
  rosidl_runtime_c__String__fini(&msg->type);
  // status
  // format
  rosidl_runtime_c__String__fini(&msg->format);
}

bool
dvl_msgs__msg__DVLDR__are_equal(const dvl_msgs__msg__DVLDR * lhs, const dvl_msgs__msg__DVLDR * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // time
  if (lhs->time != rhs->time) {
    return false;
  }
  // position
  if (!geometry_msgs__msg__Vector3__are_equal(
      &(lhs->position), &(rhs->position)))
  {
    return false;
  }
  // pos_std
  if (lhs->pos_std != rhs->pos_std) {
    return false;
  }
  // roll
  if (lhs->roll != rhs->roll) {
    return false;
  }
  // pitch
  if (lhs->pitch != rhs->pitch) {
    return false;
  }
  // yaw
  if (lhs->yaw != rhs->yaw) {
    return false;
  }
  // type
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->type), &(rhs->type)))
  {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // format
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->format), &(rhs->format)))
  {
    return false;
  }
  return true;
}

bool
dvl_msgs__msg__DVLDR__copy(
  const dvl_msgs__msg__DVLDR * input,
  dvl_msgs__msg__DVLDR * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // time
  output->time = input->time;
  // position
  if (!geometry_msgs__msg__Vector3__copy(
      &(input->position), &(output->position)))
  {
    return false;
  }
  // pos_std
  output->pos_std = input->pos_std;
  // roll
  output->roll = input->roll;
  // pitch
  output->pitch = input->pitch;
  // yaw
  output->yaw = input->yaw;
  // type
  if (!rosidl_runtime_c__String__copy(
      &(input->type), &(output->type)))
  {
    return false;
  }
  // status
  output->status = input->status;
  // format
  if (!rosidl_runtime_c__String__copy(
      &(input->format), &(output->format)))
  {
    return false;
  }
  return true;
}

dvl_msgs__msg__DVLDR *
dvl_msgs__msg__DVLDR__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  dvl_msgs__msg__DVLDR * msg = (dvl_msgs__msg__DVLDR *)allocator.allocate(sizeof(dvl_msgs__msg__DVLDR), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(dvl_msgs__msg__DVLDR));
  bool success = dvl_msgs__msg__DVLDR__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
dvl_msgs__msg__DVLDR__destroy(dvl_msgs__msg__DVLDR * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    dvl_msgs__msg__DVLDR__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
dvl_msgs__msg__DVLDR__Sequence__init(dvl_msgs__msg__DVLDR__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  dvl_msgs__msg__DVLDR * data = NULL;

  if (size) {
    data = (dvl_msgs__msg__DVLDR *)allocator.zero_allocate(size, sizeof(dvl_msgs__msg__DVLDR), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = dvl_msgs__msg__DVLDR__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        dvl_msgs__msg__DVLDR__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
dvl_msgs__msg__DVLDR__Sequence__fini(dvl_msgs__msg__DVLDR__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      dvl_msgs__msg__DVLDR__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

dvl_msgs__msg__DVLDR__Sequence *
dvl_msgs__msg__DVLDR__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  dvl_msgs__msg__DVLDR__Sequence * array = (dvl_msgs__msg__DVLDR__Sequence *)allocator.allocate(sizeof(dvl_msgs__msg__DVLDR__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = dvl_msgs__msg__DVLDR__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
dvl_msgs__msg__DVLDR__Sequence__destroy(dvl_msgs__msg__DVLDR__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    dvl_msgs__msg__DVLDR__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
dvl_msgs__msg__DVLDR__Sequence__are_equal(const dvl_msgs__msg__DVLDR__Sequence * lhs, const dvl_msgs__msg__DVLDR__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!dvl_msgs__msg__DVLDR__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
dvl_msgs__msg__DVLDR__Sequence__copy(
  const dvl_msgs__msg__DVLDR__Sequence * input,
  dvl_msgs__msg__DVLDR__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(dvl_msgs__msg__DVLDR);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    dvl_msgs__msg__DVLDR * data =
      (dvl_msgs__msg__DVLDR *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!dvl_msgs__msg__DVLDR__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          dvl_msgs__msg__DVLDR__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!dvl_msgs__msg__DVLDR__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
