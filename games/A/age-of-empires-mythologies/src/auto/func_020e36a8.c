/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e3d20();                   /* extern */
extern M2C_UNK data_0215fdf8;

s32 func_020e36a8(s32 arg0) {
    if (func_020e3d20(M2C_FIELD(&data_0215fdf8, s32 *, 8), 0x300, arg0) != 0) {
        return 1;
    }
    return 0;
}
