/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_StartKeySharing(s32, M2C_UNK);               /* extern */
M2C_UNK DWCi_MOV_WH_SetError();                      /* extern */
M2C_UNK DWCi_MOV_WH_ChangeSysState(M2C_UNK);               /* extern */
extern s32 data_ov123_020e4708;

s32 DWCi_MOV_WH_StateInStartParentKeyShare(void) {
    DWCi_MOV_WH_ChangeSysState(6);
    if (WM_StartKeySharing(data_ov123_020e4708 + 0x1E00, 0xD) == 2) {
        return 1;
    }
    DWCi_MOV_WH_SetError();
    return 0;
}
