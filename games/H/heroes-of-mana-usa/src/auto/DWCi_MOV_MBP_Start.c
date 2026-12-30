/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 MB_StartParentFromIdle(s32);
s32 OS_Terminate();
s32 DWCi_MOV_MBP_ChangeState(s32);
s32 DWCi_MOV_MBP_RegistFile(s32);

void DWCi_MOV_MBP_Start(s32 gameRegistry, s32 tgid) {
    DWCi_MOV_MBP_ChangeState(2);
    if (MB_StartParentFromIdle(tgid) != 0) {
        DWCi_MOV_MBP_ChangeState(7);
        return;
    }
    if (DWCi_MOV_MBP_RegistFile(gameRegistry) != 0) {
        return;
    }
    OS_Terminate();
}
