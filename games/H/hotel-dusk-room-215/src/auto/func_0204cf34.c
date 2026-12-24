#include "m2c.h"

M2C_UNK func_0205aa8c();     /* extern */
M2C_UNK func_02090cbc();                         /* extern */
extern M2C_UNK data_020fdfb4;

void func_0204cf34(s32 arg0, s32 arg1) {
    func_02090cbc((arg1 * 0x340) + (arg0 + 0x8A4));
    func_0205aa8c(&data_020fdfb4, arg1, 0);
    M2C_FIELD((arg0 + (arg1 * 2)), s16 *, 0x8A0) = 0;
}
