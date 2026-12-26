/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 data_ov123_020d766c;
extern u8 data_ov123_020d7644;
extern u8 data_ov123_020d768c;

void func_02023580(void *a, void *b, s32 c, s32 d);
u32 func_020274a4(void *p);
s32 func_ov123_02076c48(s32 h, void *buf, s32 len, s32 flag);
void func_ov123_0208c448(void *p);
void func_ov123_0208c880(void *p);
void func_ov123_0208c998(u8 **cur, void *src, s32 n, s32 *len);
void func_ov123_0208c9cc(u8 **cur, s32 v, s32 *len);
void func_ov123_0208ca28(u8 **cur, s32 v, s32 *len);
void func_ov123_0208ca4c(u8 **cur, void *src, s32 *len);
s32 func_ov123_0208caa4(void *p);
s32 func_ov123_020954c4(s32 n);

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

s32 func_ov123_0208c568(void *arg0, void *arg1, void *arg2, u32 arg3, s32 arg4) {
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
        func_02023580(&data_ov123_020d766c, &data_ov123_020d7644, 0, 0x20A);
    }
    if (r7 == NULL) {
        r7 = &data_ov123_020d768c;
    }
    if (r6 == NULL) {
        r6 = &data_ov123_020d768c;
    }
    if (func_020274a4(r7) > 0x100U) {
        return 6;
    }
    if (func_020274a4(r6) > 0x100U) {
        return 6;
    }
    tmp = func_ov123_0208caa4(a0);
    if (tmp != 0) {
        return tmp;
    }
    *(u32 *) (a0 + 0x5C4) = arg3;
    func_ov123_0208c880(a0);
    f.s4 = 2;
    f.s8 = f.sE;
    func_ov123_0208ca28(&f.s8, 0, &f.s4);
    func_ov123_0208ca28(&f.s8, 1, &f.s4);
    func_ov123_0208ca28(&f.s8, 3, &f.s4);
    func_ov123_0208c9cc(&f.s8, *(s32 *) (a0 + 0x4B8), &f.s4);
    func_ov123_0208ca4c(&f.s8, a0 + 0xC, &f.s4);
    func_ov123_0208ca4c(&f.s8, a0 + 0x30, &f.s4);
    func_ov123_0208c998(&f.s8, a0 + 0x74, 8, &f.s4);
    func_ov123_0208ca4c(&f.s8, r6, &f.s4);
    func_ov123_0208ca4c(&f.s8, r7, &f.s4);
    sw = ((arg3 << 24) & 0xFF000000) | (((arg3 << 8) & 0xFF0000) | (((arg3 >> 24) & 0xFF) | ((arg3 >> 8) & 0xFF00)));
    func_ov123_0208c9cc(&f.s8, (s32) sw, &f.s4);
    fl = *(u32 *) (a0 + 0x5C4) & 8;
    if (fl) {
        func_ov123_0208c9cc(&f.s8, *(s32 *) (a0 + 0x4A4), &f.s4);
    }
    fl = *(u32 *) (a0 + 0x5C4) & 0x80;
    if (fl) {
        func_ov123_0208c9cc(&f.s8, arg4, &f.s4);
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
    if (func_ov123_02076c48(*(s32 *) (a0 + 0x4B0), sb, f.s4, 0) <= 0) {
        func_ov123_0208c448(a0);
        return 3;
    }
    *(s32 *) a0           = 3;
    *(s32 *) (a0 + 0x5C8) = 0;
    if (*(s32 *) (a0 + 0x7C) == 0) {
        *(s32 *) (a0 + 0x7C) = func_ov123_020954c4(0x1000);
        if (*(volatile s32 *) (a0 + 0x7C) == 0) {
            return 5;
        }
        *(s32 *) (a0 + 0x80) = 0;
    }
    return 0;
}
