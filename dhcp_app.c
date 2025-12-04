#include<stdio.h>
#include <string.h>
struct dhcp_packet{
int msg_type;
char client_ip[16];
};
int main(){
struct dhcp_packet pkt;
pkt.msg_type=1;
strcpy(pkt.client_ip,"192.168.1.10");
printf("sending DHCP packet ...\n");
printf("Type:%d\n",pkt.msg_type);
printf("client Ip: %s\n",pkt.client_ip);
return 0;
}
