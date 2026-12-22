#include "m2c.h"

void *func_01ffa3dc();            /* extern */
extern M2C_UNK data_02127bc8;

void func_020ae1e8(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_01ffa3dc(&data_02127bc8, 7);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0x5C) = arg0;
    }
}
