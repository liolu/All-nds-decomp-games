/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK OS_Terminate();                            /* extern */
M2C_UNK DWCi_MOV_WH_ChangeSysState(M2C_UNK);               /* extern */

void DWCi_MOV_WH_IndicateHandler(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 8) {
        return;
    }
    DWCi_MOV_WH_ChangeSysState(9);
    OS_Terminate();
}
