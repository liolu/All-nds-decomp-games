/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_YieldThread();
s32 tcp_send_finack(void *, s32);
s32 tcp_send_ack(void *, s32);

void CPSi_TcpShutdownRaw(void *soc) {
    u8 state;

    OS_YieldThread();
    state = M2C_FIELD(soc, u8 *, 8);
    if ((u32) (u8) (state + 0xFD) <= 1U) {
        tcp_send_finack(soc, 0x19);
        M2C_FIELD(soc, u8 *, 8) = 7U;
        return;
    }
    if (state == 0) {
        return;
    }
    tcp_send_ack(soc, 0x1A);
}
