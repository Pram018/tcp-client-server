#include <iostream>
#include <string>
#include "tcp_client.hpp"

int main(int argc, char** argv)
{
    Client::TcpClient c;

    std::string host = "127.0.0.1";
    if(c.connect(host, 12345))
    {
        std::cout << "connected :)" << std::endl;
        std::string msg = "Hey there!";
        c.send(msg);
        std::cout << c.recieve() << std::endl;
        c.disconnect();
    }
    else 
    {
        std::cerr << "error" << std::endl;
    }
    return 0;
}
