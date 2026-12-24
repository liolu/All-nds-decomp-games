/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021f3840;
void func_02126ea0(s32 arg0) {
    s32 *temp_r1;
    if (arg0 != 0) {
        temp_r1 = arg0 - 4;
        (*((M2C_UNK(**)(s32, s32 *, s32))(((s8 *) (&data_021f3840)) + 4)))(0, arg0 - 4, *temp_r1);
    }
}
