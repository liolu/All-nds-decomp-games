/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02021710();
s32 func_020711e4();
extern M2C_UNK data_0216abec;

void func_020f46a8(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = *(s8 *) ((s8 *) &data_0216abec +
                     (((arg2 - 1) * 2) + (func_020711e4((s32) M2C_FIELD(arg1, u8 *, 0x416), func_02021710(arg1)) * 0xA)))
            << 0xC;
}
