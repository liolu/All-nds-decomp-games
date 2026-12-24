/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s8 data_021ee311;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;
void func_020361b4(s32 arg0, u32 arg1) {
    s8 *new_var;
    if (arg1 > 0x7FU) {
        arg1 = 0x7F;
    }
    new_var = ((s8 *) (&data_027e06f8)) + (data_027e06f4 * 4);
    if ((*((M2C_UNK *) new_var)) == arg0) {
        data_021ee311 = (s8) arg1;
    }
}
