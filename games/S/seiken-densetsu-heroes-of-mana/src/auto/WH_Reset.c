/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WM_EndDataSharing(M2C_UNK *);                       /* extern */
M2C_UNK WH_ChangeSysState(M2C_UNK);               /* extern */
M2C_UNK WH_SetError();                      /* extern */
s32 WH_StateInReset();                          /* extern */
extern M2C_UNK data_ov003_020aa8b8;
extern M2C_UNK data_ov003_020b22e0;
extern M2C_UNK data_ov003_020b2ea0;

void WH_Reset(void) {
    if ((M2C_FIELD(&data_ov003_020b22e0, s32 *, 0x10) == 5) && (WM_EndDataSharing(&data_ov003_020b2ea0) != 0)) {
        WH_SetError();
    }
    if (WH_StateInReset() == 0) {
        WH_ChangeSysState(0xA);
    }
}
