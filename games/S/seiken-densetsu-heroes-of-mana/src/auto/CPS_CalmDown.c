/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK OS_WakeupThreadDirect(M2C_UNK *);           /* extern */
s32 OS_IsThreadTerminated(M2C_UNK *);                       /* extern */
s32 OS_DisableInterrupts();                                /* extern */
M2C_UNK OS_RestoreInterrupts(s32);                         /* extern */
extern s32 data_ov123_020da6f4;
extern M2C_UNK data_ov123_020da89c;

s32 CPS_CalmDown(void) {
    s32 temp_r5;
    s32 temp_r0;

    temp_r5 = OS_DisableInterrupts();
    temp_r0 = OS_IsThreadTerminated(&data_ov123_020da89c);
    if ((temp_r0 == 0) && (data_ov123_020da6f4 == 0)) {
        data_ov123_020da6f4 = 1;
        OS_WakeupThreadDirect(&data_ov123_020da89c);
    }
    OS_RestoreInterrupts(temp_r5);
    return temp_r0;
}
