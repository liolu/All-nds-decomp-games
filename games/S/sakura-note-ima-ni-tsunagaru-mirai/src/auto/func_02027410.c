#include "m2c.h"

M2C_UNK func_02008700(); /* extern */
extern M2C_UNK func_02024240;
extern M2C_UNK func_020242d0;

s32 *func_02027410(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = *arg0;
    if (temp_r0 != 0) {
        func_02008700(temp_r0, 0x34, 8, &func_020242d0, &func_02024240);
        *arg0 = 0;
    }
    return arg0;
}
