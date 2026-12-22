#include "m2c.h"

s32 func_ov000_021bec00();                 /* extern */
extern M2C_UNK data_ov000_021f4904;

void func_020bd5d4(s32 *arg0) {
    s32 temp_r0;

    if ((s32) *arg0 <= 0) {
        return;
    }
    temp_r0 = *arg0 - func_ov000_021bec00(&data_ov000_021f4904);
    *arg0   = temp_r0;
    if (temp_r0 < 0) {
        *arg0 = 0;
    }
}
