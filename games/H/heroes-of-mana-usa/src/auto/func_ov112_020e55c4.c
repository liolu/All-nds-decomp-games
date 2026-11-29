#include "m2c.h"

typedef struct {
    u32 w0;
    u8 pad[0x43c];
    s32 f440;
    u8 pad2[8];
    s32 f44c;
} G;

extern G data_ov112_020ec568;
extern u32 data_ov112_020ec9fc[];

void func_ov112_020e2810(s32, s32, s32);
void func_ov112_020e520c(void);
void func_0200acf4(void *, s32, s32);
void func_020096cc(void *, s32);
void *func_0200a860(void);
void *func_0200a8e4(void);
void func_02010294(void *, void *, s32);
void func_ov112_020e17a4(s32, s32, s32, s32, s32);
void func_ov112_020e4418(s32, s32, s32, s32, s32);
void func_ov112_020e44dc(s32, s32, s32, s32, s32);
void func_ov112_020e447c(s32, s32, s32, s32, s32);
void func_ov112_020e4664(s32, s32, s32, s32, s32);
void func_ov112_020e4728(s32, s32, s32, s32, s32);
void func_ov112_020e46c8(s32, s32, s32, s32, s32);
void func_ov112_020e478c(s32, s32, s32, s32, s32);
void func_ov112_020e4858(s32, s32, s32, s32, s32);
void func_ov112_020e47f4(s32, s32, s32, s32, s32);
void func_ov112_020e48c0(s32, s32, s32, s32, s32, s32);
void func_ov112_020e2a2c(s32);
void func_0200acd8(void *, s32, s32, s32, s32);
void func_ov112_020e276c(s32, s32, s32);

void func_ov112_020e55c4(s32 a, s32 mode) {
    s32 x;
    s32 y;
    void *p;

    func_ov112_020e2810(-6, 1, 2);
    func_ov112_020e520c();
    *(u16 *) 0x4000050 = 0;
    func_0200acf4((void *) 0x4000050, 0x1b, -6);
    func_020096cc((void *) 0x400006c, 0);
    *(u32 *) 0x4000000 = (*(u32 *) 0x4000000 & ~0x1f00) | 0x1b00;
    if ((u32) (mode - 9) <= 1) {
        func_02010294((void *) data_ov112_020ec568.f440, func_0200a860(), 0x800);
    } else {
        func_02010294((void *) data_ov112_020ec568.f44c, func_0200a860(), 0x800);
    }
    func_ov112_020e17a4(0, 1, 2, 0, 3);
    x                      = 0;
    y                      = 0;
    data_ov112_020ec568.w0 = 0x300;
    switch (mode) {
        case 6:
            func_ov112_020e4418(2, 8, data_ov112_020ec9fc[a + *((u8 *) data_ov112_020ec9fc + 0xd52)] >> 16, 1, 2);
            func_ov112_020e44dc(2, 0xa, data_ov112_020ec9fc[a + *((u8 *) data_ov112_020ec9fc + 0xd52)] >> 16, 1, 2);
            func_ov112_020e447c(2, 0xc, data_ov112_020ec9fc[a + *((u8 *) data_ov112_020ec9fc + 0xd52)] >> 16, 1, 2);
            break;
        case 7:
            func_ov112_020e4664(2, 8, data_ov112_020ec9fc[a + *((u8 *) data_ov112_020ec9fc + 0xd52)] >> 16, 1, 2);
            func_ov112_020e4728(2, 0xa, data_ov112_020ec9fc[a + *((u8 *) data_ov112_020ec9fc + 0xd52)] >> 16, 1, 2);
            func_ov112_020e46c8(2, 0xc, data_ov112_020ec9fc[a + *((u8 *) data_ov112_020ec9fc + 0xd52)] >> 16, 1, 2);
            break;
        case 8:
            func_ov112_020e478c(2, 8, (data_ov112_020ec9fc[a + *((u8 *) data_ov112_020ec9fc + 0xd52)] << 16) >> 24, 1, 2);
            func_ov112_020e4858(2, 0xa, (data_ov112_020ec9fc[a + *((u8 *) data_ov112_020ec9fc + 0xd52)] << 16) >> 24, 1, 2);
            func_ov112_020e47f4(2, 0xc, (data_ov112_020ec9fc[a + *((u8 *) data_ov112_020ec9fc + 0xd52)] << 16) >> 24, 1, 2);
            break;
        case 9:
            y = 1;
            func_ov112_020e48c0(7, 8, y, y, 2, x);
            break;
        case 10:
            y = 1;
            func_ov112_020e48c0(7, 8, 8, y, 2, x);
            break;
        default:
            break;
    }
    *(u32 *) 0x4000000 = (*(u32 *) 0x4000000 & ~0x1f00) | 0x1f00;
    func_ov112_020e2a2c(y);
    func_ov112_020e520c();
    func_020096cc((void *) 0x400006c, -6);
    func_0200acf4((void *) 0x4000050, 0x1b, 0);
    func_0200acd8((void *) 0x4000050, 4, 8, 9, 0xe);
    func_ov112_020e17a4(0, 0, 1, 2, 3);
    *(u32 *) 0x4000000 = (*(u32 *) 0x4000000 & ~0x1f00) | 0x1f00;
    p                  = func_0200a860();
    func_02010294((u8 *) func_0200a8e4() + 0x800, p, 0x800);
    func_ov112_020e276c(-6, 1, 2);
}
