#include "Packet.h"

int main() {
    Packet packet1("192.168.1.1", "10.0.0.204", "Hello, this is a test payload.");
    Packet packet2("172.217.16.14", "8.8.8.8", "Another payload for testing.");

    packet1.display();
    packet2.display();

    return 0;
    
}