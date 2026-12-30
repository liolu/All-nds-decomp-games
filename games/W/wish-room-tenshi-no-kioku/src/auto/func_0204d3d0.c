#include "m2c.h"

M2C_UNK func_0205af0c();     /* extern */
M2C_UNK func_02090d88();                         /* extern */
extern M2C_UNK data_020fe4b4;

void func_0204d3d0(s32 arg0, s32 arg1) {
    func_02090d88((arg1 * 0x340) + (arg0 + 0x8A4));
    func_0205af0c(&data_020fe4b4, arg1, 0);
    M2C_FIELD((arg0 + (arg1 * 2)), s16 *, 0x8A0) = 0;
}
