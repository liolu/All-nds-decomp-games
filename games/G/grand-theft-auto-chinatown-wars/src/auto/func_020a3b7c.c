/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a3bc0();                                /* extern */
M2C_UNK func_020a3bec();               /* extern */
M2C_UNK func_020a83f8(); /* extern */
extern M2C_UNK data_021ec7a8;

s32 func_020a3b7c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_020a3bc0() != 0) {
        func_020a83f8(&data_021ec7a8, arg1, 0, arg2, 1, 1, arg3);
        func_020a3bec(arg0, 0, arg2);
        return 1;
    }
    return 0;
}
