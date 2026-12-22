#include "m2c.h"

M2C_UNK func_0207ab28();                            /* extern */
extern s32 data_020e1b1c;

void func_020c69a4(s32 *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x5C) == data_020e1b1c) {
        func_0207ab28();
    }
    *arg0 = M2C_FIELD(arg1, s32 *, 0x5C);
}
