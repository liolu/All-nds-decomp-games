#include "m2c.h"

M2C_UNK func_02026970();                 /* extern */
extern M2C_UNK data_ov002_020f45b0;

void func_ov002_020dc898(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r4;

    temp_r4 = (M2C_UNK *) ((s8 *) &data_ov002_020f45b0 + (arg2 * 0x10));
    if ((M2C_FIELD(temp_r4, s32 *, 4) == 0) && (M2C_FIELD(temp_r4, s32 *, 0) == 0)) {
        func_02026970(temp_r4 + 8, arg0);
        M2C_FIELD(temp_r4, s32 *, 0) = arg1;
        M2C_FIELD(temp_r4, s32 *, 4) = arg0;
    }
}
