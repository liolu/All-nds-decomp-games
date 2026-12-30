#include "m2c.h"

s32 SOC_Startup(s32);                       /* extern */
M2C_UNK DWCi_AC_SetError(M2C_UNK);               /* extern */
s32 DWCi_AC_GetWork(M2C_UNK);                   /* extern */
M2C_UNK DWCi_AC_MakeSocketConfig(s32, M2C_UNK, s32);     /* extern */
extern s32 data_ov123_020e09e4;

s32 DWCi_AC_StartSocket(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = DWCi_AC_GetWork(1);
    temp_r0 = DWCi_AC_GetWork(4);
    DWCi_AC_MakeSocketConfig(temp_r5, arg0, temp_r0);
    data_ov123_020e09e4 = 4;
    if (SOC_Startup(temp_r0) == 0) {
        return 0xC;
    }
    DWCi_AC_SetError(2);
    return 0x11;
}
