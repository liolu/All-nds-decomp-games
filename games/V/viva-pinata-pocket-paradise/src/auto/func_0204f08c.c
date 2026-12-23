/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204feec();    /* extern */
extern s32 data_020c2e34;
extern M2C_UNK data_020c3cb4;

void func_0204f08c(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_020c2e34 != 0x14) && (arg0 > 0)) {
        func_0204feec(&data_020c3cb4, arg0, arg1, arg2);
    }
}
