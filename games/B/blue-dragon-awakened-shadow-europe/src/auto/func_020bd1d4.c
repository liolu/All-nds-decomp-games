#include "m2c.h"

s32 func_ov000_021755dc();         /* extern */
extern s32 data_ov000_021ee0d8;

s32 func_020bd1d4(s32 *arg0, M2C_UNK arg1) {
    s32 temp_r1;

    temp_r1 = *arg0;
    if (temp_r1 == -1) {
        return 0;
    }
    return func_ov000_021755dc(data_ov000_021ee0d8, temp_r1, arg1);
}
