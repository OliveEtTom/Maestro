#pragma once
#include "Array.h"
#include "Graph.h"
#include <vector>
class Mesh {
public:
    struct Node {
        double m_x;
        double m_y;
        double m_z;
    };
    struct Element {
        std::vector<size_t> m_nodes;
    };
    void addNode(double x, double y, double z);
    size_t nodeCount() const;
    void addElement(std::vector<size_t> nodeIndices);
    size_t elementCount() const;
private:
    Array<Node> m_nodes;
    Array<Element> m_elements;
};