/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 func_0201b0e8(M2C_UNK *);                          /* extern */
M2C_UNK WH_SetError();                      /* extern */
extern M2C_UNK data_ov003_020aa398;
extern M2C_UNK WH_StateOutEndScan;

s32 WH_StateInEndScan(void) {
    M2C_UNK var_r0;

    if (func_0201b0e8(&WH_StateOutEndScan) == 2) {
        var_r0 = 1;
    } else {
        WH_SetError();
        var_r0 = 0;
    }
    return var_r0;
}
