/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_MOV_WH_StateInReset();
s32 DWCi_MOV_WH_ChangeSysState(s32);

void DWCi_MOV_WH_Reset(void) {
    if (DWCi_MOV_WH_StateInReset() != 0) {
        return;
    }
    DWCi_MOV_WH_ChangeSysState(0xA);
}
