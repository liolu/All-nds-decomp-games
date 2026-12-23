/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020058d0();                        /* extern */
s32 func_0200ec30();                                /* extern */
s32 func_0200ec60();                             /* extern */
extern M2C_UNK data_020bb570;

s32 func_0200eca0(s32 arg0, s32 arg1) {
    if (((func_0200ec30() == -1) && (M2C_FIELD(&data_020bb570, s32 *, 0x28) != 5)) ||
        ((u32) (arg1 + func_0200ec60(arg0)) <= 4U)) {
        if (func_020058d0(arg0, 3) != 0) {
            return 1;
        }
        if (arg1 == 1) {
            return 1;
        }
        return 0;
    }
    return 0;
}
