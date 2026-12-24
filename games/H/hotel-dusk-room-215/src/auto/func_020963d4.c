#include "m2c.h"

void func_02083c54();
s32 func_02083420();
extern M2C_UNK data_020fe578;

void func_020963d4(void *arg0, s32 arg1) {
    s16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x10);
    if (temp_r0 == 7) {
        M2C_FIELD(arg0, s8 *, 0x18) = 0;
        func_02083c54(&data_020fe578, 0, 7, 1, 1);
        func_02083420(&data_020fe578, 0, 7);
        M2C_FIELD(arg0, s16 *, 0x10) = 0;
    } else if (temp_r0 != 0) {
        M2C_FIELD(arg0, s8 *, 0x18) = 1;
    }
    M2C_FIELD((arg0 + (arg1 * 2)), s16 *, 0xC) = 0;
}
