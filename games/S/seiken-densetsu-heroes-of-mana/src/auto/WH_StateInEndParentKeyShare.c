/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WM_EndKeySharing(M2C_UNK *);                       /* extern */
M2C_UNK WH_SetError();                      /* extern */
s32 WH_StateInEndParentMP();                          /* extern */
M2C_UNK WH_Reset();                      /* extern */
extern M2C_UNK data_ov003_020aa1e0;
extern M2C_UNK data_ov003_020aa200;
extern M2C_UNK data_ov003_020b22e0;
extern M2C_UNK data_ov003_020b2680;

s32 WH_StateInEndParentKeyShare(void) {
    M2C_UNK var_r0;

    if (WM_EndKeySharing(&data_ov003_020b2680) != 0) {
        WH_SetError();
        var_r0 = 0;
    } else if (WH_StateInEndParentMP() == 0) {
        if (M2C_FIELD(&data_ov003_020b22e0, M2C_UNK(**)(M2C_UNK *), 0x18) != NULL) {
            M2C_FIELD(&data_ov003_020b22e0, M2C_UNK(**)(M2C_UNK *), 0x18)(&data_ov003_020aa1e0);
        }
        WH_Reset();
        var_r0 = 0;
    } else {
        var_r0 = 1;
    }
    return var_r0;
}
