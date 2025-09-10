// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from dvl_msgs:msg/DVL.idl
// generated code does not contain a copyright notice
#include "dvl_msgs/msg/detail/dvl__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `velocity`
#include "geometry_msgs/msg/detail/vector3__functions.h"
// Member `covariance`
#include "rosidl_runtime_c/primitives_sequence_functions.h"
// Member `beams`
#include "dvl_msgs/msg/detail/dvl_beam__functions.h"
// Member `form`
#include "rosidl_runtime_c/string_functions.h"

bool
dvl_msgs__msg__DVL__init(dvl_msgs__msg__DVL * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    dvl_msgs__msg__DVL__fini(msg);
    return false;
  }
  // time
  // velocity
  if (!geometry_msgs__msg__Vector3__init(&msg->velocity)) {
    dvl_msgs__msg__DVL__fini(msg);
    return false;
  }
  // fom
  // covariance
  if (!rosidl_runtime_c__double__Sequence__init(&msg->covariance, 0)) {
    dvl_msgs__msg__DVL__fini(msg);
    return false;
  }
  // altitude
  // beams
  if (!dvl_msgs__msg__DVLBeam__Sequence__init(&msg->beams, 0)) {
    dvl_msgs__msg__DVL__fini(msg);
    return false;
  }
  // velocity_valid
  // status
  // time_of_validity
  // time_of_transmission
  // form
  if (!rosidl_runtime_c__String__init(&msg->form)) {
    dvl_msgs__msg__DVL__fini(msg);
    return false;
  }
  return true;
}

void
dvl_msgs__msg__DVL__fini(dvl_msgs__msg__DVL * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // time
  // velocity
  geometry_msgs__msg__Vector3__fini(&msg->velocity);
  // fom
  // covariance
  rosidl_runtime_c__double__Sequence__fini(&msg->covariance);
  // altitude
  // beams
  dvl_msgs__msg__DVLBeam__Sequence__fini(&msg->beams);
  // velocity_valid
  // status
  // time_of_validity
  // time_of_transmission
  // form
  rosidl_runtime_c__String__fini(&msg->form);
}

bool
dvl_msgs__msg__DVL__are_equal(const dvl_msgs__msg__DVL * lhs, const dvl_msgs__msg__DVL * rhs)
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
  // velocity
  if (!geometry_msgs__msg__Vector3__are_equal(
      &(lhs->velocity), &(rhs->velocity)))
  {
    return false;
  }
  // fom
  if (lhs->fom != rhs->fom) {
    return false;
  }
  // covariance
  if (!rosidl_runtime_c__double__Sequence__are_equal(
      &(lhs->covariance), &(rhs->covariance)))
  {
    return false;
  }
  // altitude
  if (lhs->altitude != rhs->altitude) {
    return false;
  }
  // beams
  if (!dvl_msgs__msg__DVLBeam__Sequence__are_equal(
      &(lhs->beams), &(rhs->beams)))
  {
    return false;
  }
  // velocity_valid
  if (lhs->velocity_valid != rhs->velocity_valid) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // time_of_validity
  if (lhs->time_of_validity != rhs->time_of_validity) {
    return false;
  }
  // time_of_transmission
  if (lhs->time_of_transmission != rhs->time_of_transmission) {
    return false;
  }
  // form
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->form), &(rhs->form)))
  {
    return false;
  }
  return true;
}

bool
dvl_msgs__msg__DVL__copy(
  const dvl_msgs__msg__DVL * input,
  dvl_msgs__msg__DVL * output)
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
  // velocity
  if (!geometry_msgs__msg__Vector3__copy(
      &(input->velocity), &(output->velocity)))
  {
    return false;
  }
  // fom
  output->fom = input->fom;
  // covariance
  if (!rosidl_runtime_c__double__Sequence__copy(
      &(input->covariance), &(output->covariance)))
  {
    return false;
  }
  // altitude
  output->altitude = input->altitude;
  // beams
  if (!dvl_msgs__msg__DVLBeam__Sequence__copy(
      &(input->beams), &(output->beams)))
  {
    return false;
  }
  // velocity_valid
  output->velocity_valid = input->velocity_valid;
  // status
  output->status = input->status;
  // time_of_validity
  output->time_of_validity = input->time_of_validity;
  // time_of_transmission
  output->time_of_transmission = input->time_of_transmission;
  // form
  if (!rosidl_runtime_c__String__copy(
      &(input->form), &(output->form)))
  {
    return false;
  }
  return true;
}

dvl_msgs__msg__DVL *
dvl_msgs__msg__DVL__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  dvl_msgs__msg__DVL * msg = (dvl_msgs__msg__DVL *)allocator.allocate(sizeof(dvl_msgs__msg__DVL), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(dvl_msgs__msg__DVL));
  bool success = dvl_msgs__msg__DVL__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
dvl_msgs__msg__DVL__destroy(dvl_msgs__msg__DVL * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    dvl_msgs__msg__DVL__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
dvl_msgs__msg__DVL__Sequence__init(dvl_msgs__msg__DVL__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  dvl_msgs__msg__DVL * data = NULL;

  if (size) {
    data = (dvl_msgs__msg__DVL *)allocator.zero_allocate(size, sizeof(dvl_msgs__msg__DVL), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = dvl_msgs__msg__DVL__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        dvl_msgs__msg__DVL__fini(&data[i - 1]);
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
dvl_msgs__msg__DVL__Sequence__fini(dvl_msgs__msg__DVL__Sequence * array)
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
      dvl_msgs__msg__DVL__fini(&array->data[i]);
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

dvl_msgs__msg__DVL__Sequence *
dvl_msgs__msg__DVL__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  dvl_msgs__msg__DVL__Sequence * array = (dvl_msgs__msg__DVL__Sequence *)allocator.allocate(sizeof(dvl_msgs__msg__DVL__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = dvl_msgs__msg__DVL__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
dvl_msgs__msg__DVL__Sequence__destroy(dvl_msgs__msg__DVL__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    dvl_msgs__msg__DVL__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
dvl_msgs__msg__DVL__Sequence__are_equal(const dvl_msgs__msg__DVL__Sequence * lhs, const dvl_msgs__msg__DVL__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!dvl_msgs__msg__DVL__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
dvl_msgs__msg__DVL__Sequence__copy(
  const dvl_msgs__msg__DVL__Sequence * input,
  dvl_msgs__msg__DVL__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(dvl_msgs__msg__DVL);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    dvl_msgs__msg__DVL * data =
      (dvl_msgs__msg__DVL *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!dvl_msgs__msg__DVL__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          dvl_msgs__msg__DVL__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!dvl_msgs__msg__DVL__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
