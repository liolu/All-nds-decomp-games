#include "m2c.h"

s32 DWCi_MOV_WH_SetError(u16);
s32 DWCi_MOV_WH_ChangeSysState(s32);

void DWCi_MOV_WH_StateOutReset(void *callback) {
    if (M2C_FIELD(callback, u16 *, 2) != 0) {
        DWCi_MOV_WH_ChangeSysState(9);
        DWCi_MOV_WH_SetError(M2C_FIELD(callback, u16 *, 2));
        return;
    }
    DWCi_MOV_WH_ChangeSysState(1);
}
