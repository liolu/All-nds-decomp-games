#include "m2c.h"

s32 func_0209bc04();
extern M2C_UNK data_020f6dfc;

void func_0205b2dc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;

    temp_r4 = arg0 + 0x1FE;
    if (*(u8 *) ((s8 *) temp_r4 + arg1) == 0) {
        return;
    }
    func_0209bc04(&data_020f6dfc, arg1, arg2, arg3);
    *(u8 *) ((s8 *) temp_r4 + arg1) = 0;
}
