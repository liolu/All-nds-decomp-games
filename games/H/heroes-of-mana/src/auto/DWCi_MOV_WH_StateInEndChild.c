/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_Disconnect(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK DWCi_MOV_WH_Reset();                      /* extern */
M2C_UNK DWCi_MOV_WH_SetError();                      /* extern */
M2C_UNK DWCi_MOV_WH_ChangeSysState(M2C_UNK);               /* extern */
extern M2C_UNK DWCi_MOV_WH_StateOutEndChild;

s32 DWCi_MOV_WH_StateInEndChild(void) {
    DWCi_MOV_WH_ChangeSysState(3);
    if (WM_Disconnect(&DWCi_MOV_WH_StateOutEndChild, 0) == 2) {
        return 1;
    }
    DWCi_MOV_WH_SetError();
    DWCi_MOV_WH_Reset();
    return 0;
}
