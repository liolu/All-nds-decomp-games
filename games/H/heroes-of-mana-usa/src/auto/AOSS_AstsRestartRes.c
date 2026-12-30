/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 AOSS_Ntohs(u16);
s32 AOSS_Ntohl(s32);
void AOSS_SetError(s32);
s32 AOSS_CheckRecvSeqID(u8 *, u8 *, s32 *, u8 *);

s32 AOSS_AstsRestartRes(s32 arg0, u8 *arg1, s32 *arg2, u8 *arg3) {
    u8 *p;
    u8 *q;

    if (arg0 != 2) {
        *arg2 = *arg2 + 1;
        return arg0;
    }
    p = arg1 + 0x24;
    q = arg1 + 0xC;
    q += 0x10;
    if (AOSS_CheckRecvSeqID(arg3 + 0x10, q, arg2, arg3 + 0x10) < 0) {
        *arg2 = *arg2 + 1;
        return arg0;
    }
    if (p[0] != 7) {
        *arg2 = *arg2 + 1;
        return arg0;
    }
    if (AOSS_Ntohs(*(u16 *) (p + 2)) == 0) {
        *arg2 = *arg2 + 1;
        return arg0;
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
