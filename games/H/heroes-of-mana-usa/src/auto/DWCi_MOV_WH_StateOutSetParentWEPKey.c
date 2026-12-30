/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_MOV_WH_StateInStartParent();                          /* extern */
M2C_UNK DWCi_MOV_WH_SetError();                      /* extern */
M2C_UNK DWCi_MOV_WH_ChangeSysState(M2C_UNK);               /* extern */

void DWCi_MOV_WH_StateOutSetParentWEPKey(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        DWCi_MOV_WH_SetError();
        DWCi_MOV_WH_ChangeSysState(9);
        return;
    }
    if (DWCi_MOV_WH_StateInStartParent() != 0) {
        return;
    }
    DWCi_MOV_WH_ChangeSysState(9);
}
