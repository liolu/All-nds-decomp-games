/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 data_ov123_020dbdec;
extern u8 data_ov123_020dbdc4;
extern u8 data_ov123_020dbe0c;

void __msl_assertion_failed(void *a, void *b, s32 c, s32 d);
u32 strlen(void *p);
s32 gsSocketSend(s32 h, void *buf, s32 len, s32 flag);
void SBServerListDisconnect(void *p);
void SetupListChallenge(void *p);
void BufferAddData(u8 **cur, void *src, s32 n, s32 *len);
void BufferAddInt(u8 **cur, s32 v, s32 *len);
void BufferAddByte(u8 **cur, s32 v, s32 *len);
void BufferAddNTS(u8 **cur, void *src, s32 *len);
s32 ServerListConnect(void *p);
s32 DWCi_GsMalloc(s32 n);

typedef struct {
    u8 a;
    u8 b;
} U2;

typedef struct {
    u16 s0;
    u8 pad2[2];
    s32 s4;
    u8 *s8;
    u8 sC[2];
    u8 sE[0x2FE];
} Frame;

s32 SBServerListConnectAndQuery(void *arg0, void *arg1, void *arg2, u32 arg3, s32 arg4) {
    Frame f;
    u8 *a0 = (u8 *) arg0;
    u8 *r7 = (u8 *) arg1;
    u8 *r6 = (u8 *) arg2;
    u32 sw;
    u16 t;
    u8 *sb;
    u8 *db;
    u32 fl;
    s32 tmp;

    if (*(s32 *) a0 != 1) {
        __msl_assertion_failed(&data_ov123_020dbdec, &data_ov123_020dbdc4, 0, 0x20A);
    }
    if (r7 == NULL) {
        r7 = &data_ov123_020dbe0c;
    }
    if (r6 == NULL) {
        r6 = &data_ov123_020dbe0c;
    }
    if (strlen(r7) > 0x100U) {
        return 6;
    }
    if (strlen(r6) > 0x100U) {
        return 6;
    }
    tmp = ServerListConnect(a0);
    if (tmp != 0) {
        return tmp;
    }
    *(u32 *) (a0 + 0x5C4) = arg3;
    SetupListChallenge(a0);
    f.s4 = 2;
    f.s8 = f.sE;
    BufferAddByte(&f.s8, 0, &f.s4);
    BufferAddByte(&f.s8, 1, &f.s4);
    BufferAddByte(&f.s8, 3, &f.s4);
    BufferAddInt(&f.s8, *(s32 *) (a0 + 0x4B8), &f.s4);
    BufferAddNTS(&f.s8, a0 + 0xC, &f.s4);
    BufferAddNTS(&f.s8, a0 + 0x30, &f.s4);
    BufferAddData(&f.s8, a0 + 0x74, 8, &f.s4);
    BufferAddNTS(&f.s8, r6, &f.s4);
    BufferAddNTS(&f.s8, r7, &f.s4);
    sw = ((arg3 << 24) & 0xFF000000) | (((arg3 << 8) & 0xFF0000) | (((arg3 >> 24) & 0xFF) | ((arg3 >> 8) & 0xFF00)));
    BufferAddInt(&f.s8, (s32) sw, &f.s4);
    fl = *(u32 *) (a0 + 0x5C4) & 8;
    if (fl) {
        BufferAddInt(&f.s8, *(s32 *) (a0 + 0x4A4), &f.s4);
    }
    fl = *(u32 *) (a0 + 0x5C4) & 0x80;
    if (fl) {
        BufferAddInt(&f.s8, arg4, &f.s4);
    }
    t    = (u16) f.s4;
    f.s0 = (u16) (((t >> 8) & 0xFF) | ((t << 8) & 0xFF00));
    sb   = (u8 *) &f.s0;
    {
        u8 b0, b1;
        b0    = sb[0];
        b1    = sb[1];
        sb    = f.sC;
        sb[0] = b0;
        sb[1] = b1;
    }
    if (gsSocketSend(*(s32 *) (a0 + 0x4B0), sb, f.s4, 0) <= 0) {
        SBServerListDisconnect(a0);
        return 3;
    }
    *(s32 *) a0           = 3;
    *(s32 *) (a0 + 0x5C8) = 0;
    if (*(s32 *) (a0 + 0x7C) == 0) {
        *(s32 *) (a0 + 0x7C) = DWCi_GsMalloc(0x1000);
        if (*(volatile s32 *) (a0 + 0x7C) == 0) {
            return 5;
        }
        *(s32 *) (a0 + 0x80) = 0;
    }
    return 0;
}
