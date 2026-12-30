/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern u8 *data_ov123_020dd574;
extern u8 data_ov123_020dd58c[];
extern u8 data_ov123_020d8da0[];
extern s32 data_ov123_020dd560;
extern void AOSS_Memset(u8 *, s32, s32);
extern s32 AOSS_Htons(s32);
extern s32 AOSS_Htonl(s32);
extern void AOSS_PacketDataSet(s32, u8 *, u8 *, u8 *, u8 *, u8 *);
extern void AOSS_Memcpy(u8 *, u8 *, s32);
extern s32 AOSS_CryptSeqNo(u8 *, s32, u8 *, s32);
extern void AOSS_SetError(s32);
extern void AOSS_SetPacketHeader(u8 *, s32, s32, s32, s32, s32, u8 *);
extern void AOSS_SendPacketUDP(u8 *, s32, s32, s32);

s32 AOSS_AstsSetSecureReq(s32 unused, s32 b, s32 c) {
    s32 out[3];
    u8 F[0x1C];
    u8 *r4;
    s32 r5;
    s32 r6;
    s32 t;
    s32 v;

    r5               = b;
    r6               = c;
    *(u8 *) (F + 0)  = 0;
    *(u16 *) (F + 2) = 0;
    *(u16 *) (F + 4) = 0;
    r4               = data_ov123_020dd574;
    AOSS_Memset(F + 0x10, 0, 8);
    AOSS_Memset(r4, 0, 0x5DC);
    *(u8 *) (F + 0x10)  = 2;
    *(u8 *) (F + 0x11)  = 0;
    t                   = AOSS_Htons(4);
    *(u16 *) (F + 0x12) = (u16) t;
    t                   = *(s32 *) (data_ov123_020dd58c + 8);
    *(s32 *) (F + 0x14) = t;
    *(s32 *) (F + 0x14) = AOSS_Htonl(t);
    *(u16 *) (F + 2)    = 8;
    out[0]              = (s32) (F + 4);
    out[1]              = (s32) (F + 0);
    AOSS_PacketDataSet(data_ov123_020dd560, r4 + 0x18, F + 0x10, F + 2, (u8 *) out[0], (u8 *) out[1]);
    AOSS_Memcpy(F + 6, (u8 *) (r5 + 8), 8);
    if (AOSS_CryptSeqNo(F + 6, 8, data_ov123_020d8da0, 6) != 0) {
        AOSS_SetError(2);
        return -1;
    }
    out[0] = (s8) * (u8 *) (F + 0);
    out[1] = 0x11;
    out[2] = (s32) (F + 6);
    AOSS_SetPacketHeader(r4, 0x2000, (s16) * (u16 *) (F + 2), (s16) * (u16 *) (F + 4), out[0], out[1], (u8 *) out[2]);
    v                = (s16) * (u16 *) (F + 2);
    v                = v + 0x18;
    *(u16 *) (F + 2) = (u16) v;
    AOSS_SendPacketUDP(r4, (s16) * (u16 *) (F + 2), 0, r6);
    return 0;
}
