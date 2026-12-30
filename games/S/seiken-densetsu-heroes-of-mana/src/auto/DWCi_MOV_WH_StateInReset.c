/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_Reset(M2C_UNK *);                            /* extern */
M2C_UNK DWCi_MOV_WH_SetError();                      /* extern */
M2C_UNK DWCi_MOV_WH_ChangeSysState(M2C_UNK);               /* extern */
extern M2C_UNK DWCi_MOV_WH_StateOutReset;

s32 DWCi_MOV_WH_StateInReset(void) {
    DWCi_MOV_WH_ChangeSysState(3);
    if (WM_Reset(&DWCi_MOV_WH_StateOutReset) == 2) {
        return 1;
    }
    DWCi_MOV_WH_SetError();
    return 0;
}
