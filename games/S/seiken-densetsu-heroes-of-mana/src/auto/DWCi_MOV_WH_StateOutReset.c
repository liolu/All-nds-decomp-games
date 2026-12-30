#include "m2c.h"

M2C_UNK DWCi_MOV_WH_SetError(u16);                   /* extern */
M2C_UNK DWCi_MOV_WH_ChangeSysState(M2C_UNK);               /* extern */

void DWCi_MOV_WH_StateOutReset(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        DWCi_MOV_WH_ChangeSysState(9);
        DWCi_MOV_WH_SetError(M2C_FIELD(arg0, u16 *, 2));
        return;
    }
    DWCi_MOV_WH_ChangeSysState(1);
}
