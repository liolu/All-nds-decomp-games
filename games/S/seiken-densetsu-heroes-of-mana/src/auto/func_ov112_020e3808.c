#include "m2c.h"

typedef struct {
    u32 w0;
    u8 pad[0x484];
    struct {
        u32 a : 1;
        u32 b : 1;
        u32 p : 17;
        u32 f19 : 4;
        u32 f23 : 3;
        u32 f26 : 2;
        u32 f28 : 1;
        u32 rest : 3;
    } w;
} G;
typedef struct {
    u8 pad[0xd44];
    s32 d44;
    s32 d48;
    s32 d4c;
} H;

extern G data_ov112_020e7668;
extern u8 data_ov112_020e7664[];
extern u8 data_ov112_020e7afc[];

void func_ov112_020dece0(void);
void func_ov112_020df3e8(s32);
void func_ov112_020ded44(s32, s32, s32, s32);
s32 func_ov112_020e2cec(s32, s32);
s32 func_ov112_020e2d7c(s32, s32);
void func_ov112_020df284(s32, s32, s32);
void func_ov112_020e3444(void);
void func_ov112_020e1db0(void);
void func_ov112_020dec84(s32, s32);
void func_ov112_020df9d8(s32, s32, s32, s32, s32, s32);
void func_ov112_020df840(s32, s32, s32, s32, s32);
void func_ov112_020df970(s32, s32, s32, s32, s32);
void func_ov112_020dfb54(s32, s32, s32, s32, s32, s32);
void func_ov112_020e197c(s32);

void func_ov112_020e3808(void) {
    data_ov112_020e7668.w0 = 0x200;
    *(u16 *) 0x4000048     = (*(u16 *) 0x4000048 & ~0x3f) | 0x2f;
    *(u16 *) 0x400004a     = (*(u16 *) 0x400004a & ~0x3f) | 0x3f;
    *(u16 *) 0x4000040     = 0x18e8;
    *(u16 *) 0x4000044     = 0x96c0;
    *(u32 *) 0x4000000     = (*(u32 *) 0x4000000 & ~0xe000) | 0x2000;
    func_ov112_020dece0();
    func_ov112_020df3e8(0);
    func_ov112_020ded44(0x50, 0x10, 0x7c, 1);
    if (data_ov112_020e7668.w.a == 0) {
        func_ov112_020ded44(0xf0, 0x10, 0xb, 1);
    }
    func_ov112_020ded44(0x6c, 0x14, func_ov112_020e2cec(data_ov112_020e7668.w.f23, 0) + 0x27, 1);
    func_ov112_020ded44(0x84, 0x14, func_ov112_020e2cec(data_ov112_020e7668.w.f23, 1) + 0x29, 1);
    func_ov112_020ded44(0x9c, 0x14, func_ov112_020e2cec(data_ov112_020e7668.w.f23, 2) + 0x2b, 1);
    if (data_ov112_020e7664[3] != 0) {
        func_ov112_020ded44(0xb4, 0x14, func_ov112_020e2cec(data_ov112_020e7668.w.f23, 3) + 0x2d, 1);
    }
    func_ov112_020ded44(0xd4, 0x14, data_ov112_020e7668.w.f28 + 0x2f, 1);
    func_ov112_020ded44(0xc, 0x2c, func_ov112_020e2cec(data_ov112_020e7668.w.f19, 6) + 0x19, 1);
    func_ov112_020ded44(0xc, 0x44, func_ov112_020e2cec(data_ov112_020e7668.w.f19, 7) + 0x1b, 1);
    func_ov112_020ded44(0xc, 0x5c, func_ov112_020e2cec(data_ov112_020e7668.w.f19, 8) + 0x25, 1);
    func_ov112_020ded44(0xf4, 0x2c, func_ov112_020e2d7c(data_ov112_020e7668.w.f26, 1) + 0x39, 1);
    func_ov112_020ded44(0xf4, 0x94, func_ov112_020e2d7c(data_ov112_020e7668.w.f26, 2) + 0x3b, 1);
    if (data_ov112_020e7afc[0xd55] != 0) {
        func_ov112_020df284(0, 0, 0x40);
        func_ov112_020df284(0, 0x20, 0xc0);
    }
    func_ov112_020e3444();
    func_ov112_020e1db0();
    func_ov112_020dec84(0, 0x400);
    if (data_ov112_020e7668.w.b == 0) {
        return;
    }
    data_ov112_020e7668.w.b = 0;
    func_ov112_020df9d8(1, 2, data_ov112_020e7668.w.f23 + 2, 0, 0, 0xa);
    if (((H *) data_ov112_020e7afc)->d4c != 0) {
        func_ov112_020df840(4, 0x15, ((H *) data_ov112_020e7afc)->d4c, 0, 0);
    } else if (((H *) data_ov112_020e7afc)->d44 != 0) {
        func_ov112_020df970(4, 0x15, ((H *) data_ov112_020e7afc)->d44, 0, 0);
    } else {
        func_ov112_020dfb54(4, 0x15, 0x1a, 2, 0, 0);
    }
    func_ov112_020e197c(1);
}
