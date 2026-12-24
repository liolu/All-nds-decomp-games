/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74c8();                             /* extern */
M2C_UNK func_020c337c();                    /* extern */
extern M2C_UNK data_027e06f8;

void func_020a2418(s32 *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (*arg0 * 4)));
    func_020c337c(temp_r4 + 0xDE8, func_020a74c8(arg1));
}
