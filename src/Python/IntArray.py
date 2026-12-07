from ctypes import cdll
from ctypes import c_char_p
from ctypes import cast as ccast
from ctypes import POINTER
import os
libPath = os.path.dirname(os.path.abspath(__file__)) + os.path.sep + 'libPythonWrapper.so'
lib = cdll.LoadLibrary(libPath)

class IntArray(object):
    def __init__(self):
        self.__handle = lib.createIntArray()

    def append(self, value: int):
        lib.appendIntArray(self.__handle, value)

    def __len__(self):
        return lib.sizeIntArray(self.__handle)

    def __getitem__(self, index: int):
        res = lib.atIntArray(self.__handle, index)
        if lib.lastError() != 0: throw("tmp")
        return res

    def __setitem__(self, index: int, value: int):
        lib.setAtIntArray(self.__handle, index, value) 
        
    def __del__(self):
        lib.deleteIntArray(self.__handle)