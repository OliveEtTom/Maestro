#include "Mesh.h"

void Mesh::addNode(double x, double y, double z) {
    m_nodes.append(Node{x, y, z});
}

size_t Mesh::nodeCount() const {
    return m_nodes.size();
}


void Mesh::addElement(std::vector<size_t> nodeIndices) {
    m_elements.append(Element{nodeIndices});
}

size_t Mesh::elementCount() const {
    return m_elements.size();
}