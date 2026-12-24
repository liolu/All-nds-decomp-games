/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02037920();                    /* extern */
M2C_UNK func_020b46f8();                            /* extern */
M2C_UNK func_020b4838();                    /* extern */
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_020b46c8(s32 arg0, s32 arg1) {
    s32 temp_r0;

    func_020b46f8();
    func_020b4838(arg0, arg1);
    temp_r0 = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4)));
    if (temp_r0 != 0) {
        func_02037920(temp_r0, arg1);
    }
}
