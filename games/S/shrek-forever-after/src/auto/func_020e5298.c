/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_020e1a0c();                              /* extern */
s32 func_020e3a0c();                                /* extern */
s32 func_020ebaa0();                                /* extern */
s32 func_020ef948();                  /* extern */
extern M2C_UNK data_021271b4;

s32 func_020e5298(s32 arg0, u32 arg1) {
    s32 var_r4;

    var_r4 = 0;
    if ((func_020ef948(func_020e3a0c(), &data_021271b4) == 0) && (func_020ebaa0() == 0) &&
        (arg1 >= (u32) (M2C_FIELD(func_020e1a0c(), u16 *, 0x92) << 0x13))) {
        var_r4 = 1;
    }
    return var_r4;
}
