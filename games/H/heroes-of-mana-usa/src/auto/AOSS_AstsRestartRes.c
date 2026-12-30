/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 AOSS_Ntohs(u16);
s32 AOSS_Ntohl(s32);
void AOSS_SetError(s32);
s32 AOSS_CheckRecvSeqID(u8 *, u8 *, s32 *, u8 *);

s32 AOSS_AstsRestartRes(s32 state, u8 *packet, s32 *retryCount, u8 *seqIdBuf) {
    u8 *p;
    u8 *q;

    if (state != 2) {
        *retryCount += 1;
        return state;
    }
    p = packet + 0x24;
    q = packet + 0xC;
    q += 0x10;
    if (AOSS_CheckRecvSeqID(seqIdBuf + 0x10, q, retryCount, seqIdBuf + 0x10) < 0) {
        *retryCount += 1;
        return state;
    }
    if (p[0] != 7) {
        *retryCount += 1;
        return state;
    }
    if (AOSS_Ntohs(*(u16 *) (p + 2)) == 0) {
        *retryCount += 1;
        return state;
    }
    if (AOSS_Ntohl(*(s32 *) (p + 4)) == 0) {
        return 100;
    }
    if (AOSS_Ntohl(*(s32 *) (p + 4)) == -2) {
        AOSS_SetError(0x14);
        return -1;
    }
    if (AOSS_Ntohl(*(s32 *) (p + 4)) == -3) {
        AOSS_SetError(0x15);
        return -1;
    }
    AOSS_SetError(0x18);
    return -1;
}
