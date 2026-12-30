/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

void SOC_RecvFrom(s32, s32, s32, s32, u8 *);

void AOSS_Recvfrom(s32 sock, s32 buffer, s32 len, s32 flags, u8 *fromAddr, s32 *fromLen) {
    *fromAddr = (u8) *fromLen;
    SOC_RecvFrom(sock, buffer, len, flags, fromAddr);
}
