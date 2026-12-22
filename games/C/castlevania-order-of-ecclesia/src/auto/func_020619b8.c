#include "m2c.h"

M2C_UNK func_02027258(); /* extern */
s32 func_020272b4();                         /* extern */
void *func_02028c58();   /* extern */
extern M2C_UNK data_020ffc58;
extern M2C_UNK func_02028df4;
extern M2C_UNK func_020618f8;

void *func_020619b8(s16 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_02028c58(0x2B, 0x2C, &func_02028df4);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s16 *, 0x1C) = 1;
        if (!(arg1 & 2) && (M2C_FIELD(&data_020ffc58, u8 *, 0x49D) != 0)) {
            M2C_FIELD(&data_020ffc58, u8 *, 0x49D) = 0U;
            M2C_FIELD(&data_020ffc58, s8 *, 0x49C) = 1;
            M2C_FIELD(temp_r0, s32 *, 0xD4)        = 1;
        }
        M2C_FIELD(temp_r0, M2C_UNK **, 4) = &func_020618f8;
        M2C_FIELD(temp_r0, s16 *, 0x18)   = arg0;
        M2C_FIELD(temp_r0, s32 *, 0xD0)   = arg1;
        if ((arg1 & 1) && (func_020272b4(0) == 0)) {
            func_02027258(0, 0x10, 0, 0x1E);
        }
    }
    return temp_r0;
}
