#include "m2c.h"

s32 func_02066f38();
s32 func_02066c94();
void func_02066d88();
s32 func_020cad4c();
s32 func_02067040(s32 arg0, s32 arg1) {
    s32 temp_r0;

    if (func_02066f38(arg0, arg1) == 0) {
        return 0xF;
    }
    temp_r0 = func_02066c94(arg0, M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xE8), arg0 + 0x28 + (arg1 << 5), 0x20);
    if (temp_r0 == 0) {
        func_02066d88(arg0);
        return 8;
    }
    if (func_020cad4c(temp_r0) == 0) {
        func_02066d88(arg0);
        return 9;
    }
    if (M2C_FIELD((arg0 + (arg1 << 5)), s32 *, 0x28) != 0x56535257) {
        func_02066d88(arg0);
        return 0xB;
    }
    func_02066d88(arg0);
    return 0;
}
