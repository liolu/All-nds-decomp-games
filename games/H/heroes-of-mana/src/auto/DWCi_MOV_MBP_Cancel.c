/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK MB_EndToIdle();                             /* extern */
M2C_UNK DWCi_MOV_MBP_ChangeState(M2C_UNK);               /* extern */

void DWCi_MOV_MBP_Cancel(void) {
    DWCi_MOV_MBP_ChangeState(6);
    MB_EndToIdle();
}
