/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e3d20();                 /* extern */
extern M2C_UNK data_0215fdf8;

s32 func_020e3808(u16 *arg0) {
    if (func_020e3d20(0x20, 0x20, arg0) == 0) {
        return 0;
    }
    M2C_FIELD(&data_0215fdf8, s32 *, 8) = (s32) ((*arg0 * 8) - 0x400);
    return 1;
}
