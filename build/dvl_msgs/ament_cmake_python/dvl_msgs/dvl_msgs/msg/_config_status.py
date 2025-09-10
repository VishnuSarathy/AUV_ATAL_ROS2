# generated from rosidl_generator_py/resource/_idl.py.em
# with input from dvl_msgs:msg/ConfigStatus.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_ConfigStatus(type):
    """Metaclass of message 'ConfigStatus'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('dvl_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'dvl_msgs.msg.ConfigStatus')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__config_status
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__config_status
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__config_status
            cls._TYPE_SUPPORT = module.type_support_msg__msg__config_status
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__config_status

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class ConfigStatus(metaclass=Metaclass_ConfigStatus):
    """Message class 'ConfigStatus'."""

    __slots__ = [
        '_response_to',
        '_success',
        '_error_message',
        '_speed_of_sound',
        '_acoustic_enabled',
        '_dark_mode_enabled',
        '_mounting_rotation_offset',
        '_range_mode',
        '_format',
        '_type',
    ]

    _fields_and_field_types = {
        'response_to': 'string',
        'success': 'boolean',
        'error_message': 'string',
        'speed_of_sound': 'int32',
        'acoustic_enabled': 'boolean',
        'dark_mode_enabled': 'boolean',
        'mounting_rotation_offset': 'int32',
        'range_mode': 'string',
        'format': 'string',
        'type': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.response_to = kwargs.get('response_to', str())
        self.success = kwargs.get('success', bool())
        self.error_message = kwargs.get('error_message', str())
        self.speed_of_sound = kwargs.get('speed_of_sound', int())
        self.acoustic_enabled = kwargs.get('acoustic_enabled', bool())
        self.dark_mode_enabled = kwargs.get('dark_mode_enabled', bool())
        self.mounting_rotation_offset = kwargs.get('mounting_rotation_offset', int())
        self.range_mode = kwargs.get('range_mode', str())
        self.format = kwargs.get('format', str())
        self.type = kwargs.get('type', str())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.response_to != other.response_to:
            return False
        if self.success != other.success:
            return False
        if self.error_message != other.error_message:
            return False
        if self.speed_of_sound != other.speed_of_sound:
            return False
        if self.acoustic_enabled != other.acoustic_enabled:
            return False
        if self.dark_mode_enabled != other.dark_mode_enabled:
            return False
        if self.mounting_rotation_offset != other.mounting_rotation_offset:
            return False
        if self.range_mode != other.range_mode:
            return False
        if self.format != other.format:
            return False
        if self.type != other.type:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def response_to(self):
        """Message field 'response_to'."""
        return self._response_to

    @response_to.setter
    def response_to(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'response_to' field must be of type 'str'"
        self._response_to = value

    @builtins.property
    def success(self):
        """Message field 'success'."""
        return self._success

    @success.setter
    def success(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'success' field must be of type 'bool'"
        self._success = value

    @builtins.property
    def error_message(self):
        """Message field 'error_message'."""
        return self._error_message

    @error_message.setter
    def error_message(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'error_message' field must be of type 'str'"
        self._error_message = value

    @builtins.property
    def speed_of_sound(self):
        """Message field 'speed_of_sound'."""
        return self._speed_of_sound

    @speed_of_sound.setter
    def speed_of_sound(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'speed_of_sound' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'speed_of_sound' field must be an integer in [-2147483648, 2147483647]"
        self._speed_of_sound = value

    @builtins.property
    def acoustic_enabled(self):
        """Message field 'acoustic_enabled'."""
        return self._acoustic_enabled

    @acoustic_enabled.setter
    def acoustic_enabled(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'acoustic_enabled' field must be of type 'bool'"
        self._acoustic_enabled = value

    @builtins.property
    def dark_mode_enabled(self):
        """Message field 'dark_mode_enabled'."""
        return self._dark_mode_enabled

    @dark_mode_enabled.setter
    def dark_mode_enabled(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'dark_mode_enabled' field must be of type 'bool'"
        self._dark_mode_enabled = value

    @builtins.property
    def mounting_rotation_offset(self):
        """Message field 'mounting_rotation_offset'."""
        return self._mounting_rotation_offset

    @mounting_rotation_offset.setter
    def mounting_rotation_offset(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'mounting_rotation_offset' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'mounting_rotation_offset' field must be an integer in [-2147483648, 2147483647]"
        self._mounting_rotation_offset = value

    @builtins.property
    def range_mode(self):
        """Message field 'range_mode'."""
        return self._range_mode

    @range_mode.setter
    def range_mode(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'range_mode' field must be of type 'str'"
        self._range_mode = value

    @builtins.property  # noqa: A003
    def format(self):  # noqa: A003
        """Message field 'format'."""
        return self._format

    @format.setter  # noqa: A003
    def format(self, value):  # noqa: A003
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'format' field must be of type 'str'"
        self._format = value

    @builtins.property  # noqa: A003
    def type(self):  # noqa: A003
        """Message field 'type'."""
        return self._type

    @type.setter  # noqa: A003
    def type(self, value):  # noqa: A003
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'type' field must be of type 'str'"
        self._type = value
