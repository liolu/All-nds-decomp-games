#include "m2c.h"

s32 func_0201b518();
void func_0201b534();
void func_02034628();
s32 func_02042174();
void func_0203d594(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x124);
    if (temp_r2 == 0) {
        if (func_0201b518(arg0, arg0 + 0x13C) == 0) {
            func_0201b534(arg0, arg0 + 0x13C);
        }
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x120);
        func_02034628(temp_r1 + 0xD8, temp_r1 + 0xDC);
        return;
    }
    if (func_02042174(temp_r2, arg1) != 0) {
        return;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x120);
    func_02034628(temp_r1_2 + 0xD8, temp_r1_2 + 0xDC);
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        return;
    }
    if (func_0201b518(arg0, arg0 + 0x13C) != 0) {
        return;
    }
    func_0201b534(arg0, arg0 + 0x13C);
}
