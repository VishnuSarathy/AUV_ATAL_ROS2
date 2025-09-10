# generated from rosidl_generator_py/resource/_idl.py.em
# with input from dvl_msgs:msg/DVL.idl
# generated code does not contain a copyright notice


# Import statements for member types

# Member 'covariance'
import array  # noqa: E402, I100

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_DVL(type):
    """Metaclass of message 'DVL'."""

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
                'dvl_msgs.msg.DVL')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__dvl
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__dvl
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__dvl
            cls._TYPE_SUPPORT = module.type_support_msg__msg__dvl
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__dvl

            from dvl_msgs.msg import DVLBeam
            if DVLBeam.__class__._TYPE_SUPPORT is None:
                DVLBeam.__class__.__import_type_support__()

            from geometry_msgs.msg import Vector3
            if Vector3.__class__._TYPE_SUPPORT is None:
                Vector3.__class__.__import_type_support__()

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class DVL(metaclass=Metaclass_DVL):
    """Message class 'DVL'."""

    __slots__ = [
        '_header',
        '_time',
        '_velocity',
        '_fom',
        '_covariance',
        '_altitude',
        '_beams',
        '_velocity_valid',
        '_status',
        '_time_of_validity',
        '_time_of_transmission',
        '_form',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'time': 'double',
        'velocity': 'geometry_msgs/Vector3',
        'fom': 'double',
        'covariance': 'sequence<double>',
        'altitude': 'double',
        'beams': 'sequence<dvl_msgs/DVLBeam>',
        'velocity_valid': 'boolean',
        'status': 'int64',
        'time_of_validity': 'int64',
        'time_of_transmission': 'int64',
        'form': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Vector3'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('double')),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.NamespacedType(['dvl_msgs', 'msg'], 'DVLBeam')),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('int64'),  # noqa: E501
        rosidl_parser.definition.BasicType('int64'),  # noqa: E501
        rosidl_parser.definition.BasicType('int64'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.time = kwargs.get('time', float())
        from geometry_msgs.msg import Vector3
        self.velocity = kwargs.get('velocity', Vector3())
        self.fom = kwargs.get('fom', float())
        self.covariance = array.array('d', kwargs.get('covariance', []))
        self.altitude = kwargs.get('altitude', float())
        self.beams = kwargs.get('beams', [])
        self.velocity_valid = kwargs.get('velocity_valid', bool())
        self.status = kwargs.get('status', int())
        self.time_of_validity = kwargs.get('time_of_validity', int())
        self.time_of_transmission = kwargs.get('time_of_transmission', int())
        self.form = kwargs.get('form', str())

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
        if self.header != other.header:
            return False
        if self.time != other.time:
            return False
        if self.velocity != other.velocity:
            return False
        if self.fom != other.fom:
            return False
        if self.covariance != other.covariance:
            return False
        if self.altitude != other.altitude:
            return False
        if self.beams != other.beams:
            return False
        if self.velocity_valid != other.velocity_valid:
            return False
        if self.status != other.status:
            return False
        if self.time_of_validity != other.time_of_validity:
            return False
        if self.time_of_transmission != other.time_of_transmission:
            return False
        if self.form != other.form:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def header(self):
        """Message field 'header'."""
        return self._header

    @header.setter
    def header(self, value):
        if __debug__:
            from std_msgs.msg import Header
            assert \
                isinstance(value, Header), \
                "The 'header' field must be a sub message of type 'Header'"
        self._header = value

    @builtins.property
    def time(self):
        """Message field 'time'."""
        return self._time

    @time.setter
    def time(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'time' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'time' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._time = value

    @builtins.property
    def velocity(self):
        """Message field 'velocity'."""
        return self._velocity

    @velocity.setter
    def velocity(self, value):
        if __debug__:
            from geometry_msgs.msg import Vector3
            assert \
                isinstance(value, Vector3), \
                "The 'velocity' field must be a sub message of type 'Vector3'"
        self._velocity = value

    @builtins.property
    def fom(self):
        """Message field 'fom'."""
        return self._fom

    @fom.setter
    def fom(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'fom' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'fom' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._fom = value

    @builtins.property
    def covariance(self):
        """Message field 'covariance'."""
        return self._covariance

    @covariance.setter
    def covariance(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'd', \
                "The 'covariance' array.array() must have the type code of 'd'"
            self._covariance = value
            return
        if __debug__:
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -1.7976931348623157e+308 or val > 1.7976931348623157e+308) or math.isinf(val) for val in value)), \
                "The 'covariance' field must be a set or sequence and each value of type 'float' and each double in [-179769313486231570814527423731704356798070567525844996598917476803157260780028538760589558632766878171540458953514382464234321326889464182768467546703537516986049910576551282076245490090389328944075868508455133942304583236903222948165808559332123348274797826204144723168738177180919299881250404026184124858368.000000, 179769313486231570814527423731704356798070567525844996598917476803157260780028538760589558632766878171540458953514382464234321326889464182768467546703537516986049910576551282076245490090389328944075868508455133942304583236903222948165808559332123348274797826204144723168738177180919299881250404026184124858368.000000]"
        self._covariance = array.array('d', value)

    @builtins.property
    def altitude(self):
        """Message field 'altitude'."""
        return self._altitude

    @altitude.setter
    def altitude(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'altitude' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'altitude' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._altitude = value

    @builtins.property
    def beams(self):
        """Message field 'beams'."""
        return self._beams

    @beams.setter
    def beams(self, value):
        if __debug__:
            from dvl_msgs.msg import DVLBeam
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 all(isinstance(v, DVLBeam) for v in value) and
                 True), \
                "The 'beams' field must be a set or sequence and each value of type 'DVLBeam'"
        self._beams = value

    @builtins.property
    def velocity_valid(self):
        """Message field 'velocity_valid'."""
        return self._velocity_valid

    @velocity_valid.setter
    def velocity_valid(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'velocity_valid' field must be of type 'bool'"
        self._velocity_valid = value

    @builtins.property
    def status(self):
        """Message field 'status'."""
        return self._status

    @status.setter
    def status(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'status' field must be of type 'int'"
            assert value >= -9223372036854775808 and value < 9223372036854775808, \
                "The 'status' field must be an integer in [-9223372036854775808, 9223372036854775807]"
        self._status = value

    @builtins.property
    def time_of_validity(self):
        """Message field 'time_of_validity'."""
        return self._time_of_validity

    @time_of_validity.setter
    def time_of_validity(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'time_of_validity' field must be of type 'int'"
            assert value >= -9223372036854775808 and value < 9223372036854775808, \
                "The 'time_of_validity' field must be an integer in [-9223372036854775808, 9223372036854775807]"
        self._time_of_validity = value

    @builtins.property
    def time_of_transmission(self):
        """Message field 'time_of_transmission'."""
        return self._time_of_transmission

    @time_of_transmission.setter
    def time_of_transmission(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'time_of_transmission' field must be of type 'int'"
            assert value >= -9223372036854775808 and value < 9223372036854775808, \
                "The 'time_of_transmission' field must be an integer in [-9223372036854775808, 9223372036854775807]"
        self._time_of_transmission = value

    @builtins.property
    def form(self):
        """Message field 'form'."""
        return self._form

    @form.setter
    def form(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'form' field must be of type 'str'"
        self._form = value
