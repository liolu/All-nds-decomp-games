#include "m2c.h"

s32 func_020917d0();                                /* extern */
M2C_UNK func_02092038(s32, M2C_UNK *, s32, M2C_UNK); /* extern */
extern M2C_UNK data_020ae888;

void func_0203b1c0(s32 arg0, s32 arg1) {
    func_02092038(func_020917d0(), &data_020ae888, (arg1 * 0x10) + 1, 0xF);
}
