/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a3b7c();      /* extern */
M2C_UNK func_020b2b0c();         /* extern */
extern M2C_UNK data_021ebff0;

s32 func_020a323c(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    if (func_020a3b7c(arg0, arg1, 0xF0, 0) != 0) {
        if (arg2 != 0x40) {
            func_020b2b0c(&data_021ebff0, arg2, 1);
        }
        return 1;
    }
    return 0;
}
