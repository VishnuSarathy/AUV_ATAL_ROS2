// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from dvl_msgs:msg/ConfigStatus.idl
// generated code does not contain a copyright notice
#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
#include <Python.h>
#include <stdbool.h>
#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-function"
#endif
#include "numpy/ndarrayobject.h"
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif
#include "rosidl_runtime_c/visibility_control.h"
#include "dvl_msgs/msg/detail/config_status__struct.h"
#include "dvl_msgs/msg/detail/config_status__functions.h"

#include "rosidl_runtime_c/string.h"
#include "rosidl_runtime_c/string_functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool dvl_msgs__msg__config_status__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[41];
    {
      char * class_name = NULL;
      char * module_name = NULL;
      {
        PyObject * class_attr = PyObject_GetAttrString(_pymsg, "__class__");
        if (class_attr) {
          PyObject * name_attr = PyObject_GetAttrString(class_attr, "__name__");
          if (name_attr) {
            class_name = (char *)PyUnicode_1BYTE_DATA(name_attr);
            Py_DECREF(name_attr);
          }
          PyObject * module_attr = PyObject_GetAttrString(class_attr, "__module__");
          if (module_attr) {
            module_name = (char *)PyUnicode_1BYTE_DATA(module_attr);
            Py_DECREF(module_attr);
          }
          Py_DECREF(class_attr);
        }
      }
      if (!class_name || !module_name) {
        return false;
      }
      snprintf(full_classname_dest, sizeof(full_classname_dest), "%s.%s", module_name, class_name);
    }
    assert(strncmp("dvl_msgs.msg._config_status.ConfigStatus", full_classname_dest, 40) == 0);
  }
  dvl_msgs__msg__ConfigStatus * ros_message = _ros_message;
  {  // response_to
    PyObject * field = PyObject_GetAttrString(_pymsg, "response_to");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->response_to, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }
  {  // success
    PyObject * field = PyObject_GetAttrString(_pymsg, "success");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->success = (Py_True == field);
    Py_DECREF(field);
  }
  {  // error_message
    PyObject * field = PyObject_GetAttrString(_pymsg, "error_message");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->error_message, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }
  {  // speed_of_sound
    PyObject * field = PyObject_GetAttrString(_pymsg, "speed_of_sound");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->speed_of_sound = (int32_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // acoustic_enabled
    PyObject * field = PyObject_GetAttrString(_pymsg, "acoustic_enabled");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->acoustic_enabled = (Py_True == field);
    Py_DECREF(field);
  }
  {  // dark_mode_enabled
    PyObject * field = PyObject_GetAttrString(_pymsg, "dark_mode_enabled");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->dark_mode_enabled = (Py_True == field);
    Py_DECREF(field);
  }
  {  // mounting_rotation_offset
    PyObject * field = PyObject_GetAttrString(_pymsg, "mounting_rotation_offset");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->mounting_rotation_offset = (int32_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // range_mode
    PyObject * field = PyObject_GetAttrString(_pymsg, "range_mode");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->range_mode, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }
  {  // format
    PyObject * field = PyObject_GetAttrString(_pymsg, "format");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->format, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }
  {  // type
    PyObject * field = PyObject_GetAttrString(_pymsg, "type");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->type, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * dvl_msgs__msg__config_status__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of ConfigStatus */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("dvl_msgs.msg._config_status");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "ConfigStatus");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  dvl_msgs__msg__ConfigStatus * ros_message = (dvl_msgs__msg__ConfigStatus *)raw_ros_message;
  {  // response_to
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->response_to.data,
      strlen(ros_message->response_to.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "response_to", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // success
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->success ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "success", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // error_message
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->error_message.data,
      strlen(ros_message->error_message.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "error_message", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // speed_of_sound
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->speed_of_sound);
    {
      int rc = PyObject_SetAttrString(_pymessage, "speed_of_sound", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // acoustic_enabled
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->acoustic_enabled ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "acoustic_enabled", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // dark_mode_enabled
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->dark_mode_enabled ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "dark_mode_enabled", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // mounting_rotation_offset
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->mounting_rotation_offset);
    {
      int rc = PyObject_SetAttrString(_pymessage, "mounting_rotation_offset", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // range_mode
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->range_mode.data,
      strlen(ros_message->range_mode.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "range_mode", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // format
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->format.data,
      strlen(ros_message->format.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "format", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // type
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->type.data,
      strlen(ros_message->type.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "type", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
