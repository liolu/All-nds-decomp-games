/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

extern s32 data_0207c808;

s32 func_0201fdf4(s32 arg0, void *arg1) {
    if ((M2C_FIELD(arg1, u8 *, 0x3D) == 0) && (M2C_FIELD((data_0207c808 + M2C_FIELD(arg1, u16 *, 0x62)), u8 *, 0x1BC) != 0)) {
        return 1;
    }
    return 0;
}
