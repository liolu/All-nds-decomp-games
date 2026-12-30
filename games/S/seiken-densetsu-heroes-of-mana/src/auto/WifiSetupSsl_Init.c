#include "m2c.h"
#include "ov123_state.h"

s32 MIi_CpuClear32(s32, void *, s32);
s32 OS_InitMutex(void *);
extern s32 sSslCertName;
extern M2C_UNK sSslRootCaList;
extern s32 WifiSetupSsl_AuthCallback;

void WifiSetupSsl_Init(void *work, s8 priority, s8 noSsl) {
    sSsl = work;
    MIi_CpuClear32(0, work, 0x1FB0);
    sSsl->sock         = -0x38;
    sSsl->unk_9E0_s8   = noSsl;
    sSsl->prio         = priority;
    sSsl->certName     = sSslCertName;
    sSsl->rootCaList   = &sSslRootCaList;
    sSsl->rootCaCount  = 1;
    sSsl->authCallback = &WifiSetupSsl_AuthCallback;
    sSsl->unk_984      = 2;
    sSsl->unk_8C4      = 2;
    OS_InitMutex(((u8 *) sSsl) + 4);
    sSsl->flags |= 1;
}
