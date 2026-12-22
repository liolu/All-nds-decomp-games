#include "m2c.h"

M2C_UNK func_02079e04();            /* extern */

void func_0208b4ac(s32 arg0, s32 arg1) {
    s8 temp_r4;

    temp_r4 = (arg1 >> 1) + 0x40;
    func_02079e04(arg0 + 0xC, 0, temp_r4);
    func_02079e04(arg0 + 0xC, 1, temp_r4);
}
