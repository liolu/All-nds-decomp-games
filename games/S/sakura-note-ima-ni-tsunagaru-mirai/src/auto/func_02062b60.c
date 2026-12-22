#include "m2c.h"

s32 func_020565f4();                       /* extern */
s32 func_0206dd10();             /* extern */
extern M2C_UNK data_021c1518;
extern M2C_UNK data_021c1a60;

s32 func_02062b60(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_020565f4(&data_021c1518);
    if (temp_r0 == 0) {
        return -1;
    }
    return func_0206dd10(&data_021c1a60, temp_r0 + 0x1A8, arg0 + 0x1A8);
}
