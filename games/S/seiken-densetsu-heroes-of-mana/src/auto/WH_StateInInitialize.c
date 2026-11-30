/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 func_0201b658(M2C_UNK *, M2C_UNK *, M2C_UNK);   /* extern */
M2C_UNK WH_ChangeSysState(M2C_UNK);               /* extern */
M2C_UNK WH_SetError();                      /* extern */
extern M2C_UNK data_ov003_020aa818;
extern M2C_UNK data_ov003_020b3d60;
extern M2C_UNK WH_StateOutInitialize;

s32 WH_StateInInitialize(void) {
    M2C_UNK var_r0;

    WH_ChangeSysState(3);
    if (func_0201b658(&data_ov003_020b3d60, &WH_StateOutInitialize, 1) == 2) {
        var_r0 = 1;
    } else {
        WH_SetError();
        WH_ChangeSysState(0xA);
        var_r0 = 0;
    }
    return var_r0;
}
