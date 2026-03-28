#include "serializer.hpp"
#include <limits>
#include <climits>

int main() {
    Data original;
    original.id = 42;
    original.name = "example";
    original.value = 3.14;
    original.flag = false;
    original.symbol = 'X';
    original.fvalue = 1.23f;
    original.big_number = 123456789012345LL;
    original.uid = 1234;

    std::cout << "Original Data pointer: " << &original << std::endl;
    std::cout << "Original Data: { id: " << original.id
              << ", name: " << original.name
              << ", value: " << original.value
              << ", flag: " << original.flag
              << ", symbol: " << (original.symbol ? original.symbol : '0')
              << ", fvalue: " << original.fvalue
              << ", big_number: " << original.big_number
              << ", uid: " << original.uid
              << " }" << std::endl;

    // Serialize
    uintptr_t raw = Serializer::serialize(&original);
    std::cout << "Serialized (uintptr_t): " << raw << std::endl;

    // Deserialize
    Data* deserialized = Serializer::deserialize(raw);
    std::cout << "Deserialized Data pointer: " << deserialized << std::endl;
    std::cout << "Deserialized Data: { id: " << deserialized->id
              << ", name: " << deserialized->name
              << ", value: " << deserialized->value
              << ", flag: " << deserialized->flag
              << ", symbol: " << (deserialized->symbol ? deserialized->symbol : '0')
              << ", fvalue: " << deserialized->fvalue
              << ", big_number: " << deserialized->big_number
              << ", uid: " << deserialized->uid
              << " }" << std::endl;

    if (deserialized == &original)
        std::cout << "Success: Pointers match!" << std::endl;
    else
        std::cout << "Error: Pointers do not match!" << std::endl;

    // Second comprehensive test with edge cases
    Data edge;
    edge.id = -1;
    edge.name = "";
    edge.value = std::numeric_limits<double>::infinity();
    edge.flag = true;
    edge.symbol = '\0';
    edge.fvalue = std::numeric_limits<float>::quiet_NaN();
    edge.big_number = LLONG_MAX;
    edge.uid = 0;

    std::cout << "\nEdge Case Data pointer: " << &edge << std::endl;
    std::cout << "Edge Case Data: { id: " << edge.id
              << ", name: \"" << edge.name << "\""
              << ", value: " << edge.value
              << ", flag: " << edge.flag
              << ", symbol: " << (edge.symbol ? edge.symbol : '0')
              << ", fvalue: " << edge.fvalue
              << ", big_number: " << edge.big_number
              << ", uid: " << edge.uid
              << " }" << std::endl;

    uintptr_t raw_edge = Serializer::serialize(&edge);
    std::cout << "Serialized (uintptr_t): " << raw_edge << std::endl;

    Data* deserialized_edge = Serializer::deserialize(raw_edge);
    std::cout << "Deserialized Edge Data pointer: " << deserialized_edge << std::endl;
    std::cout << "Deserialized Edge Data: { id: " << deserialized_edge->id
              << ", name: \"" << deserialized_edge->name << "\""
              << ", value: " << deserialized_edge->value
              << ", flag: " << deserialized_edge->flag
              << ", symbol: " << (deserialized_edge->symbol ? deserialized_edge->symbol : '0')
              << ", fvalue: " << deserialized_edge->fvalue
              << ", big_number: " << deserialized_edge->big_number
              << ", uid: " << deserialized_edge->uid
              << " }" << std::endl;

    if (deserialized_edge == &edge)
        std::cout << "Success: Edge pointers match!" << std::endl;
    else
        std::cout << "Error: Edge pointers do not match!" << std::endl;

    return 0;
}