/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK func_02010910();                            /* extern */
M2C_UNK WH_ChangeSysState(M2C_UNK);               /* extern */
u16 SelectChannel(u16);                       /* extern */
extern M2C_UNK data_ov003_020aa7b4;
extern M2C_UNK data_ov003_020aa7cc;
extern M2C_UNK data_ov003_020b22e0;

s32 WH_GetMeasureChannel(void) {
    if (M2C_FIELD(&data_ov003_020b22e0, s32 *, 0x10) != 7) {
        func_02010910();
    }
    WH_ChangeSysState(1);
    M2C_FIELD(&data_ov003_020b22e0, u16 *, 8) = SelectChannel(M2C_FIELD(&data_ov003_020b22e0, u16 *, 0));
    if (M2C_FIELD(&data_ov003_020b22e0, M2C_UNK(**)(M2C_UNK *, u16), 0x18) != NULL) {
        M2C_FIELD(&data_ov003_020b22e0, M2C_UNK(**)(M2C_UNK *, u16), 0x18)(&data_ov003_020aa7b4,
                                                                           M2C_FIELD(&data_ov003_020b22e0, u16 *, 8));
    }
    return M2C_FIELD(&data_ov003_020b22e0, u16 *, 8);
}
