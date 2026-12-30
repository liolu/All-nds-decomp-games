#include "m2c.h"

M2C_UNK func_02097a34();           /* extern */
s32 func_02097a50();               /* extern */
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_0211020c;

void func_02064598(void *arg0) {
    if ((M2C_FIELD(&data_020ffd7c, s32 *, 0x44C) != 0) && (M2C_FIELD(arg0, s32 *, 0x134) != 0)) {
        if (func_02097a50(&data_0211020c, arg0 + 0x184) != 0) {
            return;
        }
        func_02097a34(&data_0211020c, arg0 + 0x184);
        M2C_FIELD(arg0, s16 *, 0x176) = 1;
    }
}
