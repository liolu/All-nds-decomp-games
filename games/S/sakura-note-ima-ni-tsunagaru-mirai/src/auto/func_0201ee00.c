#include "m2c.h"

void func_0200f960();
void func_0200fa2c();
void func_0201ef18();
s32 func_020102dc();
void func_0201ee00(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r2;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    func_0200f960((s32) M2C_FIELD(arg0, u8 *, 0x3C), arg1, arg2, arg3);
    temp_r2 = M2C_FIELD(temp_r4, s32 *, 0x1C);
    if (temp_r2 != 0) {
        func_0200fa2c((s32) M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFF, temp_r2);
    }
    func_0201ef18(arg0);
    M2C_FIELD(arg0, s32 *, 0x30) = func_020102dc();
    M2C_FIELD(arg0, s8 *, 0x2F) = 1;
    M2C_FIELD(arg0, s8 *, 0x2C) = 1;
}
