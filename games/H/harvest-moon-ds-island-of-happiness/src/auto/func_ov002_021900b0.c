#include "m2c.h"

M2C_UNK func_02046d80();           /* extern */
extern s32 data_02115210;

void func_ov002_021900b0(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_02046d80(data_02115210, M2C_FIELD(arg0, s32 *, 0x54), 1);
    }
    M2C_FIELD(arg0, s8 *, 0x5C) = 0;
}
