#ifndef PACKET_H
#define PACKET_H

#include <string>
using namespace std;
class Packet {
    private:
        string sourceIP;
        string destinationIP;
        string dataPayload;
    public:
        Packet(string srcIP, string destIP, string data);

        void display();
};

#endif // PACKET_H
