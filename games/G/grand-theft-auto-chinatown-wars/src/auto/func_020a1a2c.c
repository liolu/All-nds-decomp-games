/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c3280();                         /* extern */
extern M2C_UNK data_027e06f8;

void func_020a1a2c(s32 *arg0, s32 arg1, s32 arg2) {
    func_020c3280(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (*arg0 * 4))) + 0xDE8, arg1, arg2);
}
