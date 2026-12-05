#include <stdio.h>
#include <string.h>
#include <sys/socket.h>
#include <unistd.h>
#include <netinet/in.h>
#include <arpa/inet.h>

int main(int argc, char *argv[])
{

    struct sockaddr_in addr; 
    
    memset(&addr, 0, sizeof(addr));

    // socket vorbereiten
    addr.sin_family = AF_INET;
    addr.sin_port = 25566;
    inet_aton("127.0.0.1", &addr.sin_addr);

    int sock = socket(AF_INET, SOCK_STREAM, 0);
        
    if(sock == -1) {
        printf("failed to create socket\n");
        return -1;
    }

    if( bind(sock, (struct sockaddr*) &addr, sizeof(addr)) == -1) {
        printf("failed to bind socket\n");
        return -1;
    }

    printf("Socket successfully bound");
        
    close(sock);

    return 0;
}
