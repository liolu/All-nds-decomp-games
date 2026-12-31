#include "m2c.h"

s32 func_0200f468();
void func_02033370();
void func_ov001_021c3fd8();
void func_ov001_021c3ff4();
void func_ov001_021c3f40();
extern M2C_UNK data_ov001_021d1360;

void func_ov001_021c3e14(s32 arg0, s32 arg1) {
    u16 temp_r2;
    u16 temp_r2_2;
    u16 temp_r2_3;

    func_0200f468((arg1 * 0x4C) + (s32) &data_ov001_021d1360, arg0 + 8, 0x4C, &data_ov001_021d1360);
    temp_r2 = M2C_FIELD(arg0, u16 *, 0xA);
    if (temp_r2 != 0xFFFF) {
        func_02033370((s32) M2C_FIELD(arg0, u16 *, 8), (s32) M2C_FIELD(arg0, u16 *, 0xC), temp_r2, 1, 0, 1);
    }
    temp_r2_2 = M2C_FIELD(arg0, u16 *, 0x12);
    if (temp_r2_2 != 0xFFFF) {
        func_02033370((s32) M2C_FIELD(arg0, u16 *, 0x10), (s32) M2C_FIELD(arg0, u16 *, 0x14), temp_r2_2, 2, 0, 1);
    }
    temp_r2_3 = M2C_FIELD(arg0, u16 *, 0x1A);
    if (temp_r2_3 != 0xFFFF) {
        func_02033370((s32) M2C_FIELD(arg0, u16 *, 0x18), (s32) M2C_FIELD(arg0, u16 *, 0x1C), temp_r2_3, 3, 0, 1);
    }
    func_ov001_021c3fd8(arg0, M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x24));
    func_ov001_021c3ff4(arg0, 0x80, 0xA0);
    M2C_FIELD((void *)0x04000008, u16 *, 0) = (u16) ((M2C_FIELD((void *)0x04000008, u16 *, 0) & ~3) | 1);
    M2C_FIELD((void *)0x04000008, u16 *, 2) = (u16) ((M2C_FIELD((void *)0x04000008, u16 *, 2) & ~3) | 3);
    M2C_FIELD((void *)0x04000008, u16 *, 4) = (u16) ((M2C_FIELD((void *)0x04000008, u16 *, 4) & ~3) | 2);
    M2C_FIELD((void *)0x04000008, u16 *, 6) = (u16) (M2C_FIELD((void *)0x04000008, u16 *, 6) & ~3);
    func_ov001_021c3f40(arg0, (s32) M2C_FIELD(arg0, u16 *, 0x1A));
}
