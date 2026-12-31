#include "m2c.h"

s32 func_020565f4();
s32 func_0205a838();
s32 func_0205f6a0();
void func_0205c800();
extern M2C_UNK data_021c1518;

s32 func_ov000_021c2f30(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_020565f4(&data_021c1518);
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s32 *, 0x96C) = (s32) (M2C_FIELD(arg0, s32 *, 0x96C) | 4);
    } else if (func_0205a838(arg0, temp_r0, 1) == 1) {
        if ((func_0205f6a0(temp_r0, 1) != 0) || (func_0205f6a0(temp_r0, 2) != 0)) {
            M2C_FIELD(arg0, s32 *, 0x96C) = (s32) (M2C_FIELD(arg0, s32 *, 0x96C) | 4);
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x96C) = (s32) (M2C_FIELD(arg0, s32 *, 0x96C) | 4);
    }
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x96C) << 0x1D) >> 0x1F) != 0) {
        func_0205c800(arg0, 2);
    }
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x96C) << 0x1D) >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}
