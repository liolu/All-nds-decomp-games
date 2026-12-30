#include "m2c.h"

s32 SOC_Startup(s32);
s32 DWCi_AC_SetError(s32);
s32 DWCi_AC_GetWork(s32);
s32 DWCi_AC_MakeSocketConfig(s32, s32, s32);
extern s32 data_ov123_020e09e4;

s32 DWCi_AC_StartSocket(s32 unused) {
    s32 socketConfig;
    s32 work;

    work         = DWCi_AC_GetWork(1);
    socketConfig = DWCi_AC_GetWork(4);
    DWCi_AC_MakeSocketConfig(work, unused, socketConfig);
    data_ov123_020e09e4 = 4;
    if (SOC_Startup(socketConfig) == 0) {
        return 0xC;
    }
    DWCi_AC_SetError(2);
    return 0x11;
}
