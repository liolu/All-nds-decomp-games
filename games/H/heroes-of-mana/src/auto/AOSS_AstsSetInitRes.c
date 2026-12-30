/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern s32 data_ov123_020e214c;
extern s32 data_ov123_020e20a0;

s32 AOSS_CheckRecvSeqID(s32, u8 *);
s32 AOSS_Ntohs(u16);
s32 AOSS_Ntohl(s32);
void AOSS_SetError(s32);
s32 AOSS_GetProductInfo(u8 *, s32 *);
s32 AOSS_GetSecurityType(s32);

s32 AOSS_AstsSetInitRes(s32 a0, u8 *a1, s32 *a2, s32 a3) {
    u8 *r7;
    u8 *r4;
    s32 r;
    u16 v;

    if (a0 != 0) {
        *a2 = *a2 + 1;
        return a0;
    }
    r7 = a1 + 0xC;
    r4 = a1 + 0x24;
    if (AOSS_CheckRecvSeqID(a3, r7 + 0x10) < 0) {
        *a2 = *a2 + 1;
        return a0;
    }
    v = *(u16 *) (r4 + 2);
    if (AOSS_Ntohs(v) == 0) {
        *a2 = *a2 + 1;
        return a0;
    }
    if (r4[0] == 7) {
        s32 *p = (s32 *) (r4 + 4);
        if (AOSS_Ntohl(*p) == -2) {
            AOSS_SetError(0x14);
        } else if (AOSS_Ntohl(*p) == -3) {
            AOSS_SetError(0x15);
        } else {
            AOSS_SetError(0x18);
        }
        return ~0;
    }
    if (r4[0] != 1) {
        *a2 = *a2 + 1;
        return a0;
    }
    r = AOSS_GetProductInfo(r4 + 4, &data_ov123_020e214c);
    if (r < 0) {
        if (r == -2) {
            AOSS_SetError(0x16);
            return ~0;
        }
        *a2 = *a2 + 1;
        return a0;
    }
    v                   = *(u16 *) (r7 + 0xC);
    data_ov123_020e20a0 = AOSS_GetSecurityType(AOSS_Ntohs(v));
    *a2                 = 0;
    return 1;
}
