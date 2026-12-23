/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025948();                            /* extern */
M2C_UNK func_0204fd30(); /* extern */
extern s32 data_020c2e34;
extern M2C_UNK data_020c3cb4;

void func_0204efd4(s32 arg0, s32 arg1, s32 arg2) {
    if (data_020c2e34 != 0x14) {
        func_02025948();
        func_0204fd30(&data_020c3cb4, arg0, arg1, arg2, 0);
    }
}
