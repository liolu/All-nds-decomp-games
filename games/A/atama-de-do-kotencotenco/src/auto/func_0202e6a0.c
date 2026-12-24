#include "m2c.h"

M2C_UNK func_02020970(s32, M2C_UNK);                /* extern */
M2C_UNK func_02020ab4(s32, s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern s32 data_02035204;

void func_0202e6a0(s32 arg0, s32 arg1) {
    func_02020ab4(arg0 + 4, data_02035204, -1, -1, 0, arg1);
    func_02020970(arg0 + 4, 0x6E);
    data_02035204 ^= 1;
}
