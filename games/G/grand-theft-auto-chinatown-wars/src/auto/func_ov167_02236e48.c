/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200fa14(); /* extern */
s32 func_02143458();                             /* extern */
M2C_UNK func_ov167_02236e98();                /* extern */
extern M2C_UNK data_0217be40;

void func_ov167_02236e48(void *arg0, s32 arg1, s32 arg2) {
    if (func_02143458(arg1 - arg2) == 0) {
        func_ov167_02236e98(arg0);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x14C) == 0xFF) {
        M2C_FIELD(arg0, s32 *, 0x14C) = func_0200fa14(&data_0217be40, 0x2F8, 0x64, 2, 1, 0, 0x3F, 0, 0);
    }
}
