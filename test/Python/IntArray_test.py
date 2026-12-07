from IntArray import IntArray

import unittest

class IntArrayTest(unittest.TestCase):
    def test_len(self):
        # GIVEN an emtpy integer array
        intArray = IntArray()
        self.assertEqual(len(intArray), 0)

        # WHEN adding 2 elements
        intArray.append(2)
        intArray.append(15)

        # THEN checking that the length of the array is 2
        self.assertEqual(len(intArray), 2)

    def test_getitem(self):
        # GIVEN an integer array with two elements
        intArray = IntArray()
        intArray.append(2)
        intArray.append(15)

        # WHEN getting the value at index 1
        value = intArray[1]

        # THEN checking that value is 15
        self.assertEqual(value, 15)

        # AND WHEN asking for an index out of bounds
        caught = False
        try: value = intArray[5]
        except: caught = True
        self.assertEqual(caught, True)