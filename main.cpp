#include <iostream>
#include "tcp_client.hpp"

int main(int argc, char** argv)
{
    Client::TcpClient c;
    c.connect("127.0.0.1", 12345);
    c.send("Hello, World!");
    std::cout << c.recieve() << std::endl;
    return 0;
}
