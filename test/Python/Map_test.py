from Map import StringIntMap
import unittest

class StringIntMapTest(unittest.TestCase):

    def test_getitem(self):
        # GIVEN a string int map with 3 elements
        stringIntMap = StringIntMap()
        stringIntMap["apples"] = 6
        stringIntMap["bananas"] = 10
        stringIntMap["oranges"] = 5

        # WHEN getting the value at index 1
        value = stringIntMap["bananas"]

        # THEN checking that value is 10
        self.assertEqual(value, 10)