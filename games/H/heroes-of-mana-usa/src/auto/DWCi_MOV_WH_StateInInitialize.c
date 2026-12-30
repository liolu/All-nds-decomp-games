/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_Initialize(s32, M2C_UNK *, M2C_UNK);         /* extern */
M2C_UNK DWCi_MOV_WH_SetError();                      /* extern */
M2C_UNK DWCi_MOV_WH_ChangeSysState(M2C_UNK);               /* extern */
extern s32 data_ov123_020e46e8;
extern M2C_UNK DWCi_MOV_WH_StateOutInitialize;

s32 DWCi_MOV_WH_StateInInitialize(void) {
    DWCi_MOV_WH_ChangeSysState(3);
    if (WM_Initialize(data_ov123_020e46e8 + 0x80, &DWCi_MOV_WH_StateOutInitialize, 2) == 2) {
        return 1;
    }
    DWCi_MOV_WH_SetError();
    DWCi_MOV_WH_ChangeSysState(0xA);
    return 0;
}
