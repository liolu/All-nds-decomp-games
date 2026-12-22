#include "m2c.h"

s32 func_02003834();                    /* extern */
s32 func_020038a0();                    /* extern */
s32 func_02003908();           /* extern */
extern M2C_UNK data_02099260;

void func_02022870(s32 arg0, void *arg1) {
    if (arg0 != 0) {
        return;
    }
    M2C_FIELD(arg1, s32 *, 0) = func_02003908(0, M2C_FIELD(&data_02099260, s32 *, 4), 0);
    M2C_FIELD(arg1, s32 *, 4) = func_020038a0(0, M2C_FIELD(&data_02099260, s32 *, 4));
    M2C_FIELD(arg1, s32 *, 8) = func_02003834(0, M2C_FIELD(&data_02099260, s32 *, 4));
}
