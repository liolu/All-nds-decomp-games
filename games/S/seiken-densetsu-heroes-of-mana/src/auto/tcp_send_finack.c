#include "m2c.h"

s32 tcp_send_handshake(s32, s32, s32);

void tcp_send_finack(s32 socket, s32 flags) {
    tcp_send_handshake(socket, 0x11, flags);
}
