/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_SetIndCallback(M2C_UNK *);                   /* extern */
M2C_UNK DWCi_MOV_WH_SetError();                      /* extern */
M2C_UNK DWCi_MOV_WH_ChangeSysState(M2C_UNK);               /* extern */
extern M2C_UNK DWCi_MOV_WH_IndicateHandler;

void DWCi_MOV_WH_StateOutInitialize(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        DWCi_MOV_WH_SetError();
        DWCi_MOV_WH_ChangeSysState(0xA);
        return;
    }
    if (WM_SetIndCallback(&DWCi_MOV_WH_IndicateHandler) != 0) {
        DWCi_MOV_WH_SetError();
        DWCi_MOV_WH_ChangeSysState(0xA);
        return;
    }
    DWCi_MOV_WH_ChangeSysState(1);
}
