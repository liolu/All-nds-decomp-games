/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021721b8;

s32 func_0200967c(void *arg0) {
    s32 var_r2;

    var_r2 = 1;
    if (!(*((M2C_UNK *) ((s8 *) &data_021721b8 + (M2C_FIELD(arg0, s32 *, 0xC) * 0x58))) &
          (1 << (M2C_FIELD(arg0, u8 *, 4) + 8)))) {
        var_r2 = 0;
    }
    return var_r2;
}
