/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020e604c();
extern M2C_UNK data_021edeb0;

void func_020ecfc4(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = arg0 + 0x3DE;
    func_020e604c((s32) &data_021edeb0, (s32) * (s8 *) ((s8 *) temp_r4 + arg1));
    *(s8 *) ((s8 *) temp_r4 + arg1) = -1;
}
