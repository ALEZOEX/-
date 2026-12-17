from setuptools import setup, Extension

setup(
    name='vectors',
    version='1.0',
    ext_modules=[Extension('vectors', ['src/distance.cpp'])]
)
