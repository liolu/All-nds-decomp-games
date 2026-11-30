/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 func_0201cf3c(M2C_UNK *, s32, M2C_UNK *);        /* extern */
M2C_UNK WH_ChangeSysState(M2C_UNK);               /* extern */
M2C_UNK WH_SetError();                      /* extern */
extern M2C_UNK data_ov003_020aa3e8;
extern M2C_UNK data_ov003_020b22e0;
extern M2C_UNK data_ov003_020b2340;
extern M2C_UNK data_ov003_020b23c0;
extern M2C_UNK WH_StateOutSetChildWEPKey;

s32 WH_StateInSetChildWEPKey(void) {
    M2C_UNK var_r0;

    WH_ChangeSysState(3);
    if (func_0201cf3c(
            &WH_StateOutSetChildWEPKey,
            M2C_FIELD(&data_ov003_020b22e0, s32(**)(M2C_UNK *, M2C_UNK *), 0x24)(&data_ov003_020b2340, &data_ov003_020b23c0),
            &data_ov003_020b2340) == 2) {
        var_r0 = 1;
    } else {
        WH_SetError();
        WH_ChangeSysState(9);
        var_r0 = 0;
    }
    return var_r0;
}
