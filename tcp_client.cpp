#include "tcp_client.hpp"

#include <sys/socket.h> // socket, connect, send, recv
#include <netinet/in.h> // sockaddr_in, htons
#include <netdb.h> // gethostbyname
#include <string.h> // memcpy
#include <unistd.h> // close

using namespace Client;

TcpClient::TcpClient()
{
    socket_handle = 0;
}

TcpClient::~TcpClient()
{
    disconnect();
}

bool TcpClient::connect(std::string& host, int port)
{
    socket_handle = socket(AF_INET, SOCK_STREAM, 0);
    
    // IP
    in_addr_t IP = inet_addr(host.c_str());
    if(IP == -1) 
    {
        struct hostent *pserver = gethostbyname(host.c_str());
        if(pserver == NULL)
            return false;
        memcpy(&(server_address.sin_addr.s_addr), pserver->h_addr, sizeof(char) * pserver->h_length);
    }
    else
    {
        server_address.sin_addr.s_addr = IP;
    }
    
    // port
    server_address.sin_port = htons(port);

    // protocol family
    server_address.sin_family = AF_INET;

    if(::connect(socket_handle, reinterpret_cast<sockaddr*>(&server_address), sizeof(server_address)) < 0)
        return false;
    return true;
}

void TcpClient::send(std::string& msg)
{

}

void TcpClient::disconnect()
{
    close(socket_handle);
    socket_handle = 0;
}

std::string TcpClient::recieve() 
{
    return "";
}



