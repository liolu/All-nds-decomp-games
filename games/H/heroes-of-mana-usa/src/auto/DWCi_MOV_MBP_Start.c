/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 MB_StartParentFromIdle(M2C_UNK);                /* extern */
M2C_UNK OS_Terminate();                            /* extern */
M2C_UNK DWCi_MOV_MBP_ChangeState(M2C_UNK);               /* extern */
s32 DWCi_MOV_MBP_RegistFile(M2C_UNK);                   /* extern */

void DWCi_MOV_MBP_Start(M2C_UNK arg0, M2C_UNK arg1) {
    DWCi_MOV_MBP_ChangeState(2);
    if (MB_StartParentFromIdle(arg1) != 0) {
        DWCi_MOV_MBP_ChangeState(7);
        return;
    }
    if (DWCi_MOV_MBP_RegistFile(arg0) != 0) {
        return;
    }
    OS_Terminate();
}
