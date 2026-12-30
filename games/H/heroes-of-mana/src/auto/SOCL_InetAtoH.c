/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_DisableInterrupts();                                /* extern */
M2C_UNK OS_RestoreInterrupts(s32);                         /* extern */
s32 CPS_Resolve(M2C_UNK);                   /* extern */
extern u8 data_ov123_020df238;

s32 SOCL_InetAtoH(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r7;
    s32 temp_r6;

    temp_r5                                   = OS_DisableInterrupts();
    temp_r7                                   = M2C_FIELD(&data_ov123_020df238, s32 *, 0);
    temp_r6                                   = M2C_FIELD(&data_ov123_020df238, s32 *, 4);
    M2C_FIELD(&data_ov123_020df238, s32 *, 0) = 0;
    M2C_FIELD(&data_ov123_020df238, s32 *, 4) = 0;
    temp_r4                                   = CPS_Resolve(arg0);
    M2C_FIELD(&data_ov123_020df238, s32 *, 0) = temp_r7;
    M2C_FIELD(&data_ov123_020df238, s32 *, 4) = temp_r6;
    OS_RestoreInterrupts(temp_r5);
    return temp_r4;
}
