/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_EndMP(M2C_UNK *);                            /* extern */
M2C_UNK DWCi_MOV_WH_SetError();                      /* extern */
M2C_UNK DWCi_MOV_WH_ChangeSysState(M2C_UNK);               /* extern */
extern M2C_UNK DWCi_MOV_WH_StateOutEndParentMP;

s32 DWCi_MOV_WH_StateInEndParentMP(void) {
    DWCi_MOV_WH_ChangeSysState(3);
    if (WM_EndMP(&DWCi_MOV_WH_StateOutEndParentMP) == 2) {
        return 1;
    }
    DWCi_MOV_WH_SetError();
    return 0;
}
