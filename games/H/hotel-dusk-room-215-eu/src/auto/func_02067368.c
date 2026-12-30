#include "m2c.h"

s32 func_02067260();
s32 func_02066fbc();
void func_020670b0();
s32 func_020cd730();
s32 func_02067368(s32 arg0, s32 arg1) {
    s32 temp_r0;

    if (func_02067260(arg0, arg1) == 0) {
        return 0xF;
    }
    temp_r0 = func_02066fbc(arg0, M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xE8), arg0 + 0x28 + (arg1 << 5), 0x20);
    if (temp_r0 == 0) {
        func_020670b0(arg0);
        return 8;
    }
    if (func_020cd730(temp_r0) == 0) {
        func_020670b0(arg0);
        return 9;
    }
    if (M2C_FIELD((arg0 + (arg1 << 5)), s32 *, 0x28) != 0x56535257) {
        func_020670b0(arg0);
        return 0xB;
    }
    func_020670b0(arg0);
    return 0;
}
