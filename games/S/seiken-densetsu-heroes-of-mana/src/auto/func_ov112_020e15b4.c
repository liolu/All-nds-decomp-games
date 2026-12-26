#include "m2c.h"

typedef struct {
    u32 a : 1;
    u32 b : 1;
    u32 pad : 17;
    u32 c : 4;
    u32 d : 3;
    u32 e : 2;
    u32 f : 1;
    u32 rest : 3;
} Flags;

typedef struct {
    s32 w0;
    s32 w4;
    s32 w8;
    u8 pad[0x488 - 0xC];
    Flags fl;
} Gm;

void func_ov112_020dece0(void);
void func_ov112_020df3e8(s32);
void func_ov112_020ded44(s32, s32, s32, s32);
s32 func_ov112_020e2cec(s32, s32);
s32 func_ov112_020e2d7c(s32, s32);
void func_ov112_020df284(s32, s32, s32);
void func_ov112_020e0cd8(void);
void func_ov112_020e1db0(void);
void func_ov112_020dec84(s32, s32);
void func_ov112_020df9d8(s32, s32, s32, s32, s32, s32);
void func_ov112_020df5f4(s32, s32, s32, s32, s32);
void func_ov112_020dfb54(s32, s32, s32, s32, s32, s32);
void func_ov112_020e197c(s32);

extern u8 data_ov112_020e7664[];
extern Gm data_ov112_020e7668;
extern u8 data_ov112_020e7afc[];

void func_ov112_020e15b4(void) {
    s32 v;

    data_ov112_020e7668.w0 = 0x200;
    data_ov112_020e7668.w8 = 0x320;
    func_ov112_020dece0();
    func_ov112_020df3e8(0);
    func_ov112_020ded44(0x50, 0x10, 0x7C, 1);
    if (data_ov112_020e7668.fl.a == 0) {
        func_ov112_020ded44(0xF0, 0x10, 0xB, 1);
    }
    func_ov112_020ded44(0x6C, 0x14, func_ov112_020e2cec(data_ov112_020e7668.fl.d, 0) + 0x27, 1);
    func_ov112_020ded44(0x84, 0x14, func_ov112_020e2cec(data_ov112_020e7668.fl.d, 1) + 0x29, 1);
    func_ov112_020ded44(0x9C, 0x14, func_ov112_020e2cec(data_ov112_020e7668.fl.d, 2) + 0x2B, 1);
    if (data_ov112_020e7664[3] != 0) {
        func_ov112_020ded44(0xB4, 0x14, func_ov112_020e2cec(data_ov112_020e7668.fl.d, 3) + 0x2D, 1);
    }
    func_ov112_020ded44(0xD4, 0x14, data_ov112_020e7668.fl.f + 0x2F, 1);
    func_ov112_020ded44(0xC, 0x2C, func_ov112_020e2cec(data_ov112_020e7668.fl.c, 0) + 0x19, 1);
    func_ov112_020ded44(0xC, 0x44, func_ov112_020e2cec(data_ov112_020e7668.fl.c, 1) + 0x1B, 1);
    func_ov112_020ded44(0xC, 0x5C, func_ov112_020e2cec(data_ov112_020e7668.fl.c, 2) + 0x1D, 1);
    func_ov112_020ded44(0xC, 0x74, func_ov112_020e2cec(data_ov112_020e7668.fl.c, 3) + 0x1F, 1);
    func_ov112_020ded44(0xC, 0x8C, func_ov112_020e2cec(data_ov112_020e7668.fl.c, 4) + 0x21, 1);
    func_ov112_020ded44(0xC, 0xA4, func_ov112_020e2cec(data_ov112_020e7668.fl.c, 5) + 0x23, 1);
    func_ov112_020ded44(0xF4, 0x2C, func_ov112_020e2d7c(data_ov112_020e7668.fl.e, 1) + 0x39, 1);
    func_ov112_020ded44(0xF4, 0x94, func_ov112_020e2d7c(data_ov112_020e7668.fl.e, 2) + 0x3B, 1);
    if (*(u8 *) (data_ov112_020e7afc + 0xD55) != 0) {
        func_ov112_020df284(0, 4, 0x40);
        func_ov112_020df284(0, 0x98, 0x1A0);
    }
    func_ov112_020e0cd8();
    func_ov112_020e1db0();
    func_ov112_020dec84(0, 0x400);
    if (data_ov112_020e7668.fl.b == 0) {
        return;
    }
    data_ov112_020e7668.fl.b = 0;
    func_ov112_020dfb54(1, 2, 1, 2, 0, 0);
    func_ov112_020df9d8(2, 2, data_ov112_020e7668.fl.d + 2, 0, 0, 0xA);
    v = *(s32 *) (data_ov112_020e7afc + 0xD48);
    if (v != 0 && v != 0xFFFF) {
        func_ov112_020df5f4(4, 0x15, v, 0, 0);
    } else {
        func_ov112_020dfb54(4, 0x15, 0x1A, 2, 0, 0);
    }
    func_ov112_020e197c(0);
}
