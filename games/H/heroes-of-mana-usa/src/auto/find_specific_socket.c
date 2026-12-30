/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 pad[8];
    u8 type;
    u8 pad9[0x28 - 9];
    s32 count;
} Ent;

Ent *find_socket(void *, s32, s32);
void dt_syn_LISTEN(void *, s32, Ent *);
void tcp_send_rst(void *, s32, s32, s32);

s32 find_specific_socket(void *ipHeader, s32 tcpHeader, s32 length) {
    Ent *socket;

    socket = find_socket(ipHeader, tcpHeader, length);
    if (socket != NULL) {
        if (socket->type == 1) {
            dt_syn_LISTEN(ipHeader, tcpHeader, socket);
        } else if (socket->type == 3 || socket->type == 4) {
            socket->count--;
            dt_syn_LISTEN(ipHeader, tcpHeader, socket);
        } else {
            tcp_send_rst(ipHeader, tcpHeader, length, 0);
        }
        return 1;
    }
    return 0;
}
