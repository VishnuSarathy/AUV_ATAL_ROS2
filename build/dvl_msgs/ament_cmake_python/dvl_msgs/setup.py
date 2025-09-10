from setuptools import find_packages
from setuptools import setup

setup(
    name='dvl_msgs',
    version='1.0.0',
    packages=find_packages(
        include=('dvl_msgs', 'dvl_msgs.*')),
)
