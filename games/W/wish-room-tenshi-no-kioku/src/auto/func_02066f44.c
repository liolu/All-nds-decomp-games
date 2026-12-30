#include "m2c.h"

s32 func_02004ed8();
M2C_UNK func_02004f18();
s32 func_02066564();
s32 func_020667e8();
M2C_UNK func_020c3bd8();
s32 func_02066f44(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;
    if (func_020667e8() == 0) {
        return 0;
    }
    if ((*((s32 *) (((s8 *) arg0) + 0x100))) != 0) {
        func_02004f18();
    }
    temp_r0 = (*((s32 *) (((s8 *) arg0) + 0x100)) = func_02004ed8(0xAA00));
    if (temp_r0 == 0) {
        return 0;
    }
    temp_r4 = *((s32 *) (((s8 *) (arg0 + ((*((s32 *) (((s8 *) (arg0 + (arg1 * 4))) + 4))) * 4))) + 0xE8));
    func_020c3bd8(0, temp_r0, 0xAA00);
    return func_02066564(arg0, temp_r4, *((s32 *) (((s8 *) arg0) + 0x100)), 0x7EFC);
}
