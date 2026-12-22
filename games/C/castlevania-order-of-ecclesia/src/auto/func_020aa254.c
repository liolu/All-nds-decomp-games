#include "m2c.h"

void *func_02028c58();   /* extern */
extern M2C_UNK func_020a9ef8;
extern M2C_UNK func_020a9efc;

void func_020aa254(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_02028c58(0x7D, 0xE8, &func_020a9ef8);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 4) = &func_020a9efc;
        M2C_FIELD(temp_r0, s32 *, 0xD0)   = arg0;
    }
}
