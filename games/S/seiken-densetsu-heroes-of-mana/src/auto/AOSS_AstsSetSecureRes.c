/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern s32 AOSS_CheckRecvSeqID(u8 *, u8 *);
extern s32 AOSS_Ntohs(s32);
extern s32 AOSS_Ntohl(s32);
extern void AOSS_SetError(s32);
extern void AOSS_Memset(u8 *, s32, s32);
extern s32 AOSS_GetSecurityData(s32, u8 *, s32, u8 *, u8 *);
extern u8 data_ov123_020ddc8c[];
extern u8 data_ov123_020dd60c[];
extern u8 data_ov123_020dd58c[];

s32 AOSS_AstsSetSecureRes(s32 a0, u8 *a1, s32 *cnt, u8 *a3) {
    u8 *r4;
    u8 *r7;
    s32 ret;

    if (a0 != 1) {
        *cnt = *cnt + 1;
        return a0;
    }
    r7  = a1 + 0xC;
    r4  = a1 + 0x24;
    ret = AOSS_CheckRecvSeqID(a3 + 8, r7 + 0x10);
    if (ret < 0) {
        *cnt = *cnt + 1;
        return a0;
    }
    if (AOSS_Ntohs(*(u16 *) (r4 + 2)) == 0) {
        *cnt = *cnt + 1;
        return a0;
    }
    if (*(u8 *) r4 == 7) {
        if (AOSS_Ntohl(*(s32 *) (r4 + 4)) == -2) {
            AOSS_SetError(0x14);
        } else if (AOSS_Ntohl(*(s32 *) (r4 + 4)) == -3) {
            AOSS_SetError(0x15);
        } else {
            AOSS_SetError(0x18);
        }
        return -1;
    }
    AOSS_Memset(data_ov123_020ddc8c, 0, 0x6A0);
    ret = AOSS_Ntohs(*(u16 *) (r7 + 0xA));
    ret = AOSS_GetSecurityData(0, r4, ret, data_ov123_020ddc8c, data_ov123_020dd60c);
    if (ret < 0) {
        *cnt = *cnt + 1;
        return a0;
    }
    if ((*(u32 *) (data_ov123_020dd58c + 0xC) & *(u32 *) (data_ov123_020dd58c + 8)) == 0) {
        return a0;
    }
    *cnt = 0;
    return 2;
}
