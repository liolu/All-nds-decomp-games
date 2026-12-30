#include "m2c.h"

void func_020c231c();
void func_020c1d88();
void func_020c1ff8();
void func_020c22b4();
void func_020c1d20();
void func_020c1f90();
void func_02084140(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r2;

    M2C_FIELD(arg1, s32 *, 0xC)  = 0x4000;
    M2C_FIELD(arg1, s32 *, 0x14) = 0x200;
    if (!(arg3 & 2)) {
        return;
    }
    if (arg2 == 2) {
        func_020c231c(M2C_FIELD(arg1, s32 *, 0x10), 0, M2C_FIELD(arg1, s32 *, 0x14));
        func_020c1d88(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020c1ff8(arg0 + 0x9E8, 0, 0x800);
        func_020c22b4(M2C_FIELD(arg1, s32 *, 0x10), 0, M2C_FIELD(arg1, s32 *, 0x14));
        func_020c1d20(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020c1f90(arg0 + 0x9E8, 0, 0x800);
        return;
    }
    temp_r0 = M2C_FIELD(arg1, s32 *, 0x10);
    temp_r2 = M2C_FIELD(arg1, s32 *, 0x14);
    if (arg2 == 0) {
        func_020c231c(temp_r0, 0, temp_r2);
        func_020c1d88(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020c1ff8(arg0 + 0x9E8 + (arg2 << 0xD), 0, 0x800);
        return;
    }
    func_020c22b4(temp_r0, 0, temp_r2);
    func_020c1d20(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
    func_020c1f90(arg0 + 0x9E8 + (arg2 << 0xD), 0, 0x800);
}
