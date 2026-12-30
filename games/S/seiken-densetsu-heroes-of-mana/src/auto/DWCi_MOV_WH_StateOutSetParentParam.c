/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_MOV_WH_StateInStartParent();                          /* extern */
s32 DWCi_MOV_WH_StateInSetParentWEPKey();                          /* extern */
M2C_UNK DWCi_MOV_WH_SetError();                      /* extern */
M2C_UNK DWCi_MOV_WH_ChangeSysState(M2C_UNK);               /* extern */
extern void *data_ov123_020dfbc8;

void DWCi_MOV_WH_StateOutSetParentParam(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        DWCi_MOV_WH_SetError();
        DWCi_MOV_WH_ChangeSysState(9);
        return;
    }
    if (M2C_FIELD(data_ov123_020dfbc8, s32 *, 0x13AC) != 0) {
        if (DWCi_MOV_WH_StateInSetParentWEPKey() != 0) {
            return;
        }
        DWCi_MOV_WH_ChangeSysState(9);
        return;
    }
    if (DWCi_MOV_WH_StateInStartParent() != 0) {
        return;
    }
    DWCi_MOV_WH_ChangeSysState(9);
}
