#include "m2c.h"

M2C_UNK func_02061fb8(M2C_UNK);                     /* extern */
extern s32 data_020f2e88;

void func_020b4578(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x18) = 4;
    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        func_02061fb8(1);
    }
    data_020f2e88 = 0;
}
