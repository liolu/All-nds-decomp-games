/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern void AOSS_Memcpy(u8 *, u8 *, s32);
extern s32 AOSS_Strlen(u8 *);
extern s32 AOSS_CryptSeqNo(u8 *, s32, u8 *, s32);
extern void AOSS_SetError(s32);
extern s32 AOSS_Ntohs(s32);
extern s32 AOSS_CheckSeqID(s32, u8 *);
extern u8 *AOSS_Malloc(s32);
extern s32 AOSS_DecodeRC4(u8 *, u8 *, s32, s32, u8 *, u8 *, s32);
extern void AOSS_Free(u8 *);
extern s32 AOSS_GetError(void);
extern s32 AOSS_Htons(s32);
extern u8 data_ov123_020dd52c[];
extern u8 data_ov123_020e20b8[];

s32 AOSS_DecodePacket(u8 *a0) {
    u8 *r4;
    u8 *r5;
    u8 buf[8];
    s32 ret;
    s32 r6;
    u8 *r7;

    r5 = a0;
    r4 = r5 + 0x18;
    AOSS_Memcpy(buf, r5 + 0x10, 8);
    ret = AOSS_Strlen(data_ov123_020dd52c);
    if (AOSS_CryptSeqNo(buf, 8, data_ov123_020dd52c, ret) == -1) {
        AOSS_SetError(2);
        return -100;
    }
    ret = AOSS_Ntohs(*(u16 *) (r5 + 6));
    ret = AOSS_CheckSeqID(ret, buf);
    if (ret != 0) {
        return ret;
    }
    if (AOSS_Ntohs(*(u16 *) (r5 + 6)) == 0x1000) {
        AOSS_Memcpy(data_ov123_020e20b8, buf, 8);
    }
    if ((AOSS_Ntohs(*(u16 *) (r5 + 0xC)) & 0xF) == 0) {
        return 0;
    }
    r6 = AOSS_Ntohs(*(u16 *) r4);
    r7 = AOSS_Malloc(r6);
    if (r7 == 0) {
        AOSS_SetError(2);
        return 0x64;
    }
    ret = AOSS_DecodeRC4(r4 + 4, r7, r6, *(u8 *) (r5 + 0xE), r4 + 2, data_ov123_020e20b8, 8);
    if (ret < 0) {
        AOSS_Free(r7);
        if (AOSS_GetError() == 2) {
            return 0x64;
        }
        return 0xC8;
    }
    AOSS_Memcpy(r4, r7, r6);
    *(u16 *) (r5 + 0xA) = (u16) AOSS_Htons((u16) r6);
    AOSS_Free(r7);
    return 0;
}
