#include "m2c.h"

M2C_UNK func_020278e0();                /* extern */
s32 func_0202792c();                             /* extern */
s32 func_02082270();              /* extern */
extern M2C_UNK data_0210c074;

s32 func_ov032_021fe270(s32 arg0) {
    if (func_02082270(&data_0210c074, 0) != 0) {
        if (func_0202792c(arg0 + 0xC) != 0) {
            func_020278e0(arg0 + 0xC, 0);
        }
        return 1;
    }
    return 0;
}
