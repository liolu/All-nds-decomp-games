/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0208c7b0();                             /* extern */
extern M2C_UNK data_02146cb8;

s32 func_0208c658(void) {
    s32 var_r4;

    var_r4 = 1;
    if ((M2C_FIELD(&data_02146cb8, s32 *, 4) != 0) && (func_0208c7b0(M2C_FIELD(&data_02146cb8, s32 *, 4) + 0x24) != 0)) {
        var_r4 = 0;
    }
    return var_r4;
}
