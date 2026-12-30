#include "m2c.h"

s32 func_02066808();
s32 func_02066564();
void func_02066658();
s32 func_020cb874();
s32 func_02066910(s32 arg0, s32 arg1) {
    s32 temp_r0;

    if (func_02066808(arg0, arg1) == 0) {
        return 0xF;
    }
    temp_r0 = func_02066564(arg0, M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xE8), arg0 + 0x28 + (arg1 << 5), 0x20);
    if (temp_r0 == 0) {
        func_02066658(arg0);
        return 8;
    }
    if (func_020cb874(temp_r0) == 0) {
        func_02066658(arg0);
        return 9;
    }
    if (M2C_FIELD((arg0 + (arg1 << 5)), s32 *, 0x28) != 0x56535257) {
        func_02066658(arg0);
        return 0xB;
    }
    func_02066658(arg0);
    return 0;
}
