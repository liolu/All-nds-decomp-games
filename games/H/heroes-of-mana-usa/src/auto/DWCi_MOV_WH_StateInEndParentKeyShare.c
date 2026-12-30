/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_EndKeySharing(s32);                             /* extern */
M2C_UNK DWCi_MOV_WH_SetError();                      /* extern */
extern s32 data_ov123_020e46e8;

s32 DWCi_MOV_WH_StateInEndParentKeyShare(void) {
    if (WM_EndKeySharing(data_ov123_020e46e8 + 0x1E00) == 2) {
        return 1;
    }
    DWCi_MOV_WH_SetError();
    return 0;
}
