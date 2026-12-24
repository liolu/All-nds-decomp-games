#include "m2c.h"

s32 func_02006618();
void func_0207de44();
void func_0207c7a0();
void func_0207c704();
void func_02001510();
void func_0207ddfc();
void func_0207b308();
s32 func_0207b738();
void func_02083e34();
s32 func_0207b5f8();
void func_02033548();
void func_0207e398();
extern s8 data_021089c8;
extern s32 data_0210f348;
extern M2C_UNK data_0210f388;

void func_0209a410(void) {
    func_02006618(&data_021089c8, 0, 0x288);
    data_021089c8 = 4;
    func_0207de44(3, 0, 2, 1, 1, 0, 0, 1, 1, 3, 7, 2, 6, 0, 3, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1);
    M2C_FIELD((void *) 0x04001000, s32 *, 0) = (s32) ((M2C_FIELD((void *) 0x04001000, s32 *, 0) & ~0x1F00) | 0x1E00);
    func_0207c7a0(0x40, 0x20, 0, 0, M2C_FIELD((void *) 0x04001000, u16 *, 0xE) | 0x80000000, 0xFFFF);
    func_0207c704(0x20, 0x40, 0, 0, *(u16 *) 0x0400100A | 0x80000000, 0xFFFF);
    func_02001510(0x0400006C, -0x10);
    func_02001510(0x0400106C, -0x10);
    func_0207ddfc(1);
    func_0207b308(3, 2);
    func_0207b738(0);
    func_02083e34();
    data_0210f348 = func_0207b5f8(0x80, 0);
    func_02033548();
    func_0207e398(0, 1, 2, 3);
    *(s16 *) 0x05000400                = 0;
    M2C_FIELD(&data_0210f388, u8 *, 5) = (u8) (M2C_FIELD(&data_0210f388, u8 *, 5) + 1);
}
