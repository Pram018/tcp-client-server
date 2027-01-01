#pragma once

#include <string>
#include <arpa/inet.h>

namespace Client {
class TcpClient
{
protected:
    int socket_handle;
    struct sockaddr_in server_address;

public:
    TcpClient();
    ~TcpClient();

    void connect(std::string& host, int port);
    void send(std::string& msg);
    std::string recieve();
    void disconnect();
};
}
