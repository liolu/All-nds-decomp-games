#include "m2c.h"

M2C_UNK MI_CpuFill8(void *, M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK OS_InitMutex(void *);                       /* extern */
s32 WifiSetupSession_GetPacketBuffer(M2C_UNK);                   /* extern */
extern void *data_ov123_020dfc50;
extern s32 data_ov123_020dfc54;

void WifiSetupRequest_Init(void) {
    if (data_ov123_020dfc50 == NULL) {
        return;
    }
    MI_CpuFill8(data_ov123_020dfc50 + 0xE08, 0, 0x3C);
    M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE08) = 0;
    OS_InitMutex(data_ov123_020dfc50 + 0xE0C);
    data_ov123_020dfc54 = WifiSetupSession_GetPacketBuffer(0);
}
