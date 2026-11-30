/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 func_0201b5d0(M2C_UNK *);                              /* extern */
M2C_UNK func_02010910();                            /* extern */
M2C_UNK WH_ChangeSysState(M2C_UNK);               /* extern */
extern M2C_UNK data_ov003_020aa908;
extern M2C_UNK data_ov003_020b22e0;
extern M2C_UNK WH_StateOutEnd;

s32 WH_End(void) {
    M2C_UNK var_r0;

    if (M2C_FIELD(&data_ov003_020b22e0, s32 *, 0x10) != 1) {
        func_02010910();
    }
    WH_ChangeSysState(3);
    if (func_0201b5d0(&WH_StateOutEnd) == 2) {
        var_r0 = 1;
    } else {
        WH_ChangeSysState(9);
        var_r0 = 0;
    }
    return var_r0;
}
