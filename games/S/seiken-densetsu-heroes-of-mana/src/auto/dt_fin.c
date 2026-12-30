/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_WakeupThreadDirect(s32);
s32 tcp_send_rst(s32, s32, s32, s32);
s32 tcp_send_finack(void *, s32);
s32 tcp_send_ack(void *, s32);
void *find_socket();

void dt_fin(s32 ipHeader, s32 tcpHeader, s32 length) {
    u8 state;
    void *socket;

    socket = find_socket();
    if (socket == NULL) {
        return;
    }
    state = M2C_FIELD(socket, u8 *, 8);
    switch (state) {                              /* irregular */
        case 7:
            M2C_FIELD(socket, s32 *, 0x24) += 1;
            tcp_send_ack(socket, 0);
            M2C_FIELD(socket, u8 *, 8) = 9U;
            return;
        case 8:
            M2C_FIELD(socket, s32 *, 0x24) += 1;
            tcp_send_ack(socket, 0);
            M2C_FIELD(socket, u8 *, 8) = 0U;
            if (M2C_FIELD(socket, s32 *, 4) != 2) {
                return;
            }
            M2C_FIELD(socket, s32 *, 4) = 0;
            OS_WakeupThreadDirect(M2C_FIELD(socket, s32 *, 0));
            return;
        case 4:
            M2C_FIELD(socket, s32 *, 0x24) += 1;
            tcp_send_finack(socket, 0);
            M2C_FIELD(socket, u8 *, 8) = 6U;
            return;
        default:
            tcp_send_rst(ipHeader, tcpHeader, length, 0);
            return;
    }
}
