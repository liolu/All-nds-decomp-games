/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 func_0201b804(M2C_UNK *);                            /* extern */
M2C_UNK WH_ChangeSysState(M2C_UNK);               /* extern */
M2C_UNK WH_SetError();                      /* extern */
extern M2C_UNK data_ov003_020aa21c;
extern M2C_UNK WH_StateOutEndParentMP;

s32 WH_StateInEndParentMP(void) {
    M2C_UNK var_r0;

    WH_ChangeSysState(3);
    if (func_0201b804(&WH_StateOutEndParentMP) == 2) {
        var_r0 = 1;
    } else {
        WH_SetError();
        var_r0 = 0;
    }
    return var_r0;
}
