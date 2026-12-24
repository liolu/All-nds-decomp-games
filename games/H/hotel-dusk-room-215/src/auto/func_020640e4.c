#include "m2c.h"

M2C_UNK func_02097a2c();           /* extern */
s32 func_02097a48();               /* extern */
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_0211018c;

void func_020640e4(void *arg0) {
    if ((M2C_FIELD(&data_020ff87c, s32 *, 0x44C) != 0) && (M2C_FIELD(arg0, s32 *, 0x134) != 0)) {
        if (func_02097a48(&data_0211018c, arg0 + 0x184) != 0) {
            return;
        }
        func_02097a2c(&data_0211018c, arg0 + 0x184);
        M2C_FIELD(arg0, s16 *, 0x176) = 1;
    }
}
