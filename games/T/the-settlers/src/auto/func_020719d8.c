#include "m2c.h"

M2C_UNK func_02013438(); /* extern */
extern s32 data_020aec84;
extern s32 data_020aec90;
extern M2C_UNK func_02071500;

void *func_020719d8(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 != 0) {
        func_02013438(temp_r0, 0x14, 8, &func_02071500);
        M2C_FIELD(arg0, s32 *, 8) = 0;
        data_020aec84             = 0;
        data_020aec90             = 0;
    }
    return arg0;
}
