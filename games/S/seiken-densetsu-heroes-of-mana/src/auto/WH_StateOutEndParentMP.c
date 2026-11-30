/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK WH_SetError();                      /* extern */
s32 WH_StateInEndParent();                          /* extern */
M2C_UNK WH_Reset();                      /* extern */
extern M2C_UNK data_ov003_020aa234;
extern M2C_UNK data_ov003_020aa250;
extern M2C_UNK data_ov003_020b22e0;

void WH_StateOutEndParentMP(M2C_UNK arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        WH_SetError();
        WH_Reset();
    } else if (WH_StateInEndParent() == 0) {
        if (M2C_FIELD(&data_ov003_020b22e0, M2C_UNK(**)(M2C_UNK *), 0x18) != NULL) {
            M2C_FIELD(&data_ov003_020b22e0, M2C_UNK(**)(M2C_UNK *), 0x18)(&data_ov003_020aa234);
        }
        WH_Reset();
    }
}
