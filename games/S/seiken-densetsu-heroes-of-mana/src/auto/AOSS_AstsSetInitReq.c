/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"
s16 AOSS_Htons(u16);
void AOSS_Memset(void *, s32, s32);
void AOSS_Memcpy(void *, void *, s32);
s32 AOSS_CryptSeqNo(void *, s32, void *, s32);
void AOSS_SendPacketUDP(void *, s16, s32, s32);
void AOSS_SetPacketHeader(void *, s32, s16, s16, s32, s32, void *);
void AOSS_PacketDataSet(s32, void *, void *, void *, void *, void *);
s16 AOSS_SetStaData(void *);
void AOSS_SetError(s32);
void AOSS_Free(void *);
void *AOSS_Malloc(s32);
typedef struct T {
    s8 a;
    s16 b;
    s16 c;
} T;
typedef struct M {
    s16 hdr;
    u8 mac[8];
} M;
extern u8 data_ov123_020d8da0[];
extern u8 *data_ov123_020dd574;
extern u8 data_ov123_020dd578[];
s32 AOSS_AstsSetInitReq(s32 arg0, void *arg1, s32 arg2) {
    T t;
    u8 mac[8];
    u8 *p;
    u8 *q;
    u8 *x;
    t.a = 0;
    t.b = 0;
    t.c = 0;
    p   = data_ov123_020dd574;
    AOSS_Memset(p, 0, 0x5DC);
    q = AOSS_Malloc(0x210);
    if (q == NULL) {
        AOSS_SetError(2);
        return -1;
    }
    AOSS_Memset(q, 0, 0x210);
    x = p + 0x18;
    AOSS_Memcpy(data_ov123_020dd578, arg1, 8);
    AOSS_Memcpy(mac, data_ov123_020dd578, 8);
    t.b = AOSS_SetStaData(q + 4);
    if (t.b < 0) {
        AOSS_SetError(3);
        if (q != NULL) {
            AOSS_Free(q);
        }
        return -1;
    }
    *q               = 0;
    *(s16 *) (q + 2) = AOSS_Htons(t.b);
    t.b += 4;
    AOSS_PacketDataSet(0, x, q, &t.b, &t.c, &t);
    t.c |= 0x10;
    if (AOSS_CryptSeqNo(mac, 8, data_ov123_020d8da0, 6) != 0) {
        AOSS_SetError(2);
        if (q != NULL) {
            AOSS_Free(q);
        }
        return -1;
    }
    AOSS_SetPacketHeader(p, 0x1000, t.b, t.c, t.a, 0x11, mac);
    t.b += 0x18;
    AOSS_SendPacketUDP(p, t.b, 0xFF, arg2);
    if (q != NULL) {
        AOSS_Free(q);
    }
    return 0;
}
