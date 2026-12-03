#include <boost/test/unit_test.hpp>

#include "Mesh.h"

BOOST_AUTO_TEST_SUITE(MeshTest)

BOOST_AUTO_TEST_CASE(test_addNode)
{
    // GIVEN an empty mesh
    Mesh mesh;
    BOOST_CHECK_EQUAL(mesh.nodeCount(), 0);

    // WHEN adding a node
    mesh.addNode(1.0, 2.0, 3.0);

    // THEN checking that the mesh has one node
    BOOST_CHECK_EQUAL(mesh.nodeCount(), 1);
}

BOOST_AUTO_TEST_CASE(test_addElement)
{
    // GIVEN a mesh with 4 nodes
    Mesh mesh;
    mesh.addNode(0.0, 0.0, 0.0);
    mesh.addNode(1.0, 0.0, 0.0);
    mesh.addNode(0.0, 1.0, 0.0);
    mesh.addNode(0.0, 0.0, 1.0);

    // WHEN adding an element
    mesh.addElement({0, 1, 2, 3});

    // THEN checking that the mesh has one element
    BOOST_CHECK_EQUAL(mesh.elementCount(), 1);
}

BOOST_AUTO_TEST_SUITE_END()