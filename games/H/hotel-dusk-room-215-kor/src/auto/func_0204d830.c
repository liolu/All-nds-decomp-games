#include "m2c.h"

M2C_UNK func_0205b3e4();     /* extern */
M2C_UNK func_02092478();                         /* extern */
extern M2C_UNK data_020fe3f8;

void func_0204d830(s32 arg0, s32 arg1) {
    func_02092478((arg1 * 0x340) + (arg0 + 0x8A4));
    func_0205b3e4(&data_020fe3f8, arg1, 0);
    M2C_FIELD((arg0 + (arg1 * 2)), s16 *, 0x8A0) = 0;
}
