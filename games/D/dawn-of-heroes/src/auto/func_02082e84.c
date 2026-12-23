/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020940b4();           /* extern */
extern M2C_UNK data_020c71e4;

s32 func_02082e84(s32 arg0) {
    s32 sp0;

    if (func_020940b4(&data_020c71e4, &sp0, arg0) != 0) {
        return sp0;
    }
    return 0;
}
