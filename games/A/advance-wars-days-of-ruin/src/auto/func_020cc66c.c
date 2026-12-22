#include "m2c.h"

void *func_01ffa3dc();            /* extern */
s32 func_01ffa770();                       /* extern */
extern M2C_UNK data_0212b1dc;

void func_020cc66c(s32 arg0, s32 arg1) {
    void *temp_r0;

    if (func_01ffa770(&data_0212b1dc) != 0) {
        return;
    }
    temp_r0                         = func_01ffa3dc(&data_0212b1dc, 7);
    M2C_FIELD(temp_r0, s32 *, 0x38) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = arg1;
}
