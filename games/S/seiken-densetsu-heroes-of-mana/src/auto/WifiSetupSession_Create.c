#include "m2c.h"
#include "ov123_state.h"

s32 MI_CpuFill8(s32 *, s32, s32);
s32 *WifiSetup_DwcAlloc(s32, s32, s32);
s32 WifiSetupSsl_Init(s32 *, u8, u8);
s32 WifiSetupSession_Destroy();
extern ServerPortConfig data_ov123_020da078;

void WifiSetupSession_Create(void) {
    s32 *session;

    if (M2C_FIELD(&sSession, s32 **, 8) != NULL) {
        WifiSetupSession_Destroy();
    }
    session                         = WifiSetup_DwcAlloc(0, 0x2CF4, 4);
    M2C_FIELD(&sSession, s32 **, 8) = session;
    if (session == NULL) {
        return;
    }
    MI_CpuFill8(session, 0, 0x2CF4);
    *M2C_FIELD(&sSession, s32 **, 8) = 0;
    WifiSetupSsl_Init(M2C_FIELD(&sSession, s32 **, 8) + 849, data_ov123_020da078.unk_0, data_ov123_020da078.unk_1);
}
