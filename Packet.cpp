#include "Packet.h"
#include <iostream>
using namespace std;

Packet::Packet(string srcIP, string destIP, string data) {
    this->sourceIP = srcIP;
    this->destinationIP = destIP;
    this->dataPayload = data;
}
void Packet::display() {
    cout<< "---Symulacja Pakietu sieciowego---" << endl;
    cout<< "  [Source IP]   : " << this->sourceIP << endl;
    cout<< "  [Destination IP] : " << this->destinationIP << endl;
    cout<< "  [Data Payload]  : " << this->dataPayload << endl;
    cout<< "----------------------------------" << endl;

}