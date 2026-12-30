/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_SetParentParameter(M2C_UNK *, s32);          /* extern */
M2C_UNK DWCi_MOV_WH_SetError();                      /* extern */
M2C_UNK DWCi_MOV_WH_ChangeSysState(M2C_UNK);               /* extern */
extern s32 data_ov123_020e46e8;
extern M2C_UNK DWCi_MOV_WH_StateOutSetParentParam;

s32 DWCi_MOV_WH_StateInSetParentParam(void) {
    DWCi_MOV_WH_ChangeSysState(3);
    if (WM_SetParentParameter(&DWCi_MOV_WH_StateOutSetParentParam, data_ov123_020e46e8) == 2) {
        return 1;
    }
    DWCi_MOV_WH_SetError();
    DWCi_MOV_WH_ChangeSysState(9);
    return 0;
}
