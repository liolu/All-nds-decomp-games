/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0215e20c;
s32 func_0205e06c(s32 arg0) {
    u32 var_r4;
    s32 var_r2;
    s8 *new_var;
    *((M2C_UNK **) (((s8 *) arg0) + 0)) = &data_0215e20c;
    *((s32 *) (((s8 *) arg0) + 4))      = 0;
    *((s32 *) (((s8 *) arg0) + 8))      = 0;
    *((s32 *) (((s8 *) arg0) + 0xC))    = 0;
    *((s32 *) (((s8 *) arg0) + 0x10))   = 0;
    *((s32 *) (((s8 *) arg0) + 0x14))   = 0;
    *((s32 *) (((s8 *) arg0) + 0x18))   = 0;
    *((s8 *) (((s8 *) arg0) + 0x66C))   = 0;
    *((s32 *) (((s8 *) arg0) + 0x670))  = -1;
    new_var                             = (s8 *) (((s8 *) arg0) + 0x679);
    var_r4                              = 0;
    *((s32 *) (((s8 *) arg0) + 0x674))  = -1;
    *new_var                            = 0;
    *((s32 *) (((s8 *) arg0) + 0x67C))  = 0;
    var_r2                              = arg0;
    do {
        var_r4 += 1;
        *((s32 *) (((s8 *) var_r2) + 0x1C)) = 0;
        var_r2 += 0x10;
    } while (var_r4 < 0x65U);
    return arg0;
}
