/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 data_ov123_020dbdec;
extern u8 data_ov123_020dbdc4;
extern u8 data_ov123_020dbe0c;

void func_02020d04(void *a, void *b, s32 c, s32 d);
u32 func_02024c28(void *p);
s32 func_ov123_0207adbc(s32 h, void *buf, s32 len, s32 flag);
void func_ov123_02090624(void *p);
void func_ov123_02090a5c(void *p);
void func_ov123_02090b74(u8 **cur, void *src, s32 n, s32 *len);
void func_ov123_02090ba8(u8 **cur, s32 v, s32 *len);
void func_ov123_02090c04(u8 **cur, s32 v, s32 *len);
void func_ov123_02090c28(u8 **cur, void *src, s32 *len);
s32 func_ov123_02090c80(void *p);
s32 func_ov123_020996d4(s32 n);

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

s32 func_ov123_02090744(void *arg0, void *arg1, void *arg2, u32 arg3, s32 arg4) {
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
        func_02020d04(&data_ov123_020dbdec, &data_ov123_020dbdc4, 0, 0x20A);
    }
    if (r7 == NULL) {
        r7 = &data_ov123_020dbe0c;
    }
    if (r6 == NULL) {
        r6 = &data_ov123_020dbe0c;
    }
    if (func_02024c28(r7) > 0x100U) {
        return 6;
    }
    if (func_02024c28(r6) > 0x100U) {
        return 6;
    }
    tmp = func_ov123_02090c80(a0);
    if (tmp != 0) {
        return tmp;
    }
    *(u32 *) (a0 + 0x5C4) = arg3;
    func_ov123_02090a5c(a0);
    f.s4 = 2;
    f.s8 = f.sE;
    func_ov123_02090c04(&f.s8, 0, &f.s4);
    func_ov123_02090c04(&f.s8, 1, &f.s4);
    func_ov123_02090c04(&f.s8, 3, &f.s4);
    func_ov123_02090ba8(&f.s8, *(s32 *) (a0 + 0x4B8), &f.s4);
    func_ov123_02090c28(&f.s8, a0 + 0xC, &f.s4);
    func_ov123_02090c28(&f.s8, a0 + 0x30, &f.s4);
    func_ov123_02090b74(&f.s8, a0 + 0x74, 8, &f.s4);
    func_ov123_02090c28(&f.s8, r6, &f.s4);
    func_ov123_02090c28(&f.s8, r7, &f.s4);
    sw = ((arg3 << 24) & 0xFF000000) | (((arg3 << 8) & 0xFF0000) | (((arg3 >> 24) & 0xFF) | ((arg3 >> 8) & 0xFF00)));
    func_ov123_02090ba8(&f.s8, (s32) sw, &f.s4);
    fl = *(u32 *) (a0 + 0x5C4) & 8;
    if (fl) {
        func_ov123_02090ba8(&f.s8, *(s32 *) (a0 + 0x4A4), &f.s4);
    }
    fl = *(u32 *) (a0 + 0x5C4) & 0x80;
    if (fl) {
        func_ov123_02090ba8(&f.s8, arg4, &f.s4);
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
    if (func_ov123_0207adbc(*(s32 *) (a0 + 0x4B0), sb, f.s4, 0) <= 0) {
        func_ov123_02090624(a0);
        return 3;
    }
    *(s32 *) a0           = 3;
    *(s32 *) (a0 + 0x5C8) = 0;
    if (*(s32 *) (a0 + 0x7C) == 0) {
        *(s32 *) (a0 + 0x7C) = func_ov123_020996d4(0x1000);
        if (*(volatile s32 *) (a0 + 0x7C) == 0) {
            return 5;
        }
        *(s32 *) (a0 + 0x80) = 0;
    }
    return 0;
}
