#include "m2c.h"

void func_020c0564();
void func_020bffd0();
void func_020c0240();
void func_020c04fc();
void func_020bff68();
void func_020c01d8();
void func_02082d7c(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r2;

    M2C_FIELD(arg1, s32 *, 0xC)  = 0x4000;
    M2C_FIELD(arg1, s32 *, 0x14) = 0x200;
    if (!(arg3 & 2)) {
        return;
    }
    if (arg2 == 2) {
        func_020c0564(M2C_FIELD(arg1, s32 *, 0x10), 0, M2C_FIELD(arg1, s32 *, 0x14));
        func_020bffd0(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020c0240(arg0 + 0x9E8, 0, 0x800);
        func_020c04fc(M2C_FIELD(arg1, s32 *, 0x10), 0, M2C_FIELD(arg1, s32 *, 0x14));
        func_020bff68(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020c01d8(arg0 + 0x9E8, 0, 0x800);
        return;
    }
    temp_r0 = M2C_FIELD(arg1, s32 *, 0x10);
    temp_r2 = M2C_FIELD(arg1, s32 *, 0x14);
    if (arg2 == 0) {
        func_020c0564(temp_r0, 0, temp_r2);
        func_020bffd0(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020c0240(arg0 + 0x9E8 + (arg2 << 0xD), 0, 0x800);
        return;
    }
    func_020c04fc(temp_r0, 0, temp_r2);
    func_020bff68(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
    func_020c01d8(arg0 + 0x9E8 + (arg2 << 0xD), 0, 0x800);
}
