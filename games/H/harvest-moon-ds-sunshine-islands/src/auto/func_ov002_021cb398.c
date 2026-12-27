#include "m2c.h"

extern u16 data_020ec7fc;

s32 func_ov002_021cb398(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    if (data_020ec7fc & 0x40) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x80);
        if (temp_r1 < 0x1F) {
            M2C_FIELD(arg0, s32 *, 0x80) = (s32) (temp_r1 + 1);
        }
    }
    if (data_020ec7fc & 0x80) {
        temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x80);
        if (temp_r1_2 > 0) {
            M2C_FIELD(arg0, s32 *, 0x80) = (s32) (temp_r1_2 - 1);
        }
    }
    return 1;
}
