/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 func_0201cf3c(M2C_UNK *, s32, M2C_UNK *);        /* extern */
M2C_UNK WH_ChangeSysState(M2C_UNK);               /* extern */
M2C_UNK WH_SetError();                      /* extern */
extern M2C_UNK data_ov003_020aa040;
extern M2C_UNK data_ov003_020b22e0;
extern M2C_UNK data_ov003_020b2340;
extern M2C_UNK data_ov003_020b2380;
extern M2C_UNK WH_StateOutSetParentWEPKey;

s32 WH_StateInSetParentWEPKey(void) {
    M2C_UNK var_r0;

    WH_ChangeSysState(3);
    if (func_0201cf3c(
            &WH_StateOutSetParentWEPKey,
            M2C_FIELD(&data_ov003_020b22e0, s32(**)(M2C_UNK *, M2C_UNK *), 0x1C)(&data_ov003_020b2340, &data_ov003_020b2380),
            &data_ov003_020b2340) == 2) {
        var_r0 = 1;
    } else {
        WH_SetError();
        WH_ChangeSysState(9);
        var_r0 = 0;
    }
    return var_r0;
}
