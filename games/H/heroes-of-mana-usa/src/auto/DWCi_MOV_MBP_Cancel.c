/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 MB_EndToIdle();
s32 DWCi_MOV_MBP_ChangeState(s32);

void DWCi_MOV_MBP_Cancel(void) {
    DWCi_MOV_MBP_ChangeState(6);
    MB_EndToIdle();
}
