/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_SetIndCallback(s32 *);
s32 DWCi_MOV_WH_SetError();
s32 DWCi_MOV_WH_ChangeSysState(s32);
extern s32 DWCi_MOV_WH_IndicateHandler;

void DWCi_MOV_WH_StateOutInitialize(void *callback) {
    if (M2C_FIELD(callback, u16 *, 2) != 0) {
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
