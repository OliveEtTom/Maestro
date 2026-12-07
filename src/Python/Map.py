from ctypes import cdll
from ctypes import c_char_p
from ctypes import cast as ccast
from ctypes import POINTER
import os
libPath = os.path.dirname(os.path.abspath(__file__)) + os.path.sep + 'libPythonWrapper.so'
lib = cdll.LoadLibrary(libPath)

class StringIntMap(object):
    def __init__(self):
        self.__handle = lib.createStringIntMap()

    def __getitem__(self, key: str):
        res = lib.valueStringIntMap(self.__handle, key, len(key))
        if lib.lastError() != 0: throw("tmp")
        return res

    def __setitem__(self, key: str, value: int):
        lib.setStringIntMap(self.__handle, key, len(key), value) 
        
    def __del__(self):
        lib.deleteStringIntMap(self.__handle)