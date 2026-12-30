/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_EndKeySharing(void *);                          /* extern */
M2C_UNK DWCi_MOV_WH_SetError();                      /* extern */
M2C_UNK DWCi_MOV_WH_ChangeSysState(M2C_UNK);               /* extern */
extern void *data_ov123_020e4708;

s32 DWCi_MOV_WH_StateInEndChildKeyShare(void) {
    if (M2C_FIELD(data_ov123_020e4708, s32 *, 0x40) != 6) {
        return 0;
    }
    DWCi_MOV_WH_ChangeSysState(3);
    if (WM_EndKeySharing(data_ov123_020e4708 + 0x1E00) == 2) {
        return 1;
    }
    DWCi_MOV_WH_SetError();
    return 0;
}
