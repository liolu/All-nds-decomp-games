/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 OS_Terminate();
s32 DWCi_MOV_WH_ChangeSysState(s32);

void DWCi_MOV_WH_IndicateHandler(void *callback) {
    if (M2C_FIELD(callback, u16 *, 2) != 8) {
        return;
    }
    DWCi_MOV_WH_ChangeSysState(9);
    OS_Terminate();
}
