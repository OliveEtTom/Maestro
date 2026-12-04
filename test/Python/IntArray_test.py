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