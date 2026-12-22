#include "m2c.h"

void *func_01ffa3dc();            /* extern */
s32 func_01ffa770();                       /* extern */
extern M2C_UNK data_021293d4;

void func_020bd0a8(s32 arg0, s32 arg1) {
    void *temp_r0;

    if (func_01ffa770(&data_021293d4) != 0) {
        return;
    }
    temp_r0                         = func_01ffa3dc(&data_021293d4, 7);
    M2C_FIELD(temp_r0, s32 *, 0x34) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x38) = arg1;
}
