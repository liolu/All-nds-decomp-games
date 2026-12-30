/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 OS_DisableInterrupts();                                /* extern */
M2C_UNK OS_RestoreInterrupts(s32);                         /* extern */
s32 WCM_StartupAsync(s32, M2C_UNK *);            /* extern */
s32 WCM_Init(s32, s32);                  /* extern */
extern s32 data_ov123_020e3018;
extern s32 data_ov123_020e3038;
extern s32 data_ov123_020e303c;
extern s32 data_ov123_020e304c;
extern s32 data_ov123_020e305c;
extern s32 data_ov123_020e3090;
extern M2C_UNK WifiSetupLink_HandleEvent;

s32 WifiSetupLink_Init(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 temp_r4;

    temp_r4                                    = OS_DisableInterrupts();
    data_ov123_020e3038                        = arg1;
    temp_r2                                    = (arg1 + 0x63) & ~3;
    data_ov123_020e3018                        = temp_r2;
    temp_r1                                    = (temp_r2 + 0x2F) & ~0x1F;
    data_ov123_020e304c                        = temp_r1;
    temp_r1_2                                  = (temp_r1 + 0x231F) & ~0x1F;
    data_ov123_020e305c                        = temp_r1_2;
    M2C_FIELD(temp_r2, s32 *, 4)               = (s32) ((temp_r1_2 + 0xDF) & ~0x1F);
    M2C_FIELD(data_ov123_020e3018, s32 *, 8)   = (s32) ((arg1 + arg2) - M2C_FIELD(data_ov123_020e3018, s32 *, 4));
    M2C_FIELD(data_ov123_020e3018, s32 *, 0xC) = 0;
    M2C_FIELD(data_ov123_020e3018, s32 *, 0)   = 3;
    data_ov123_020e3090                        = arg0;
    if (data_ov123_020e303c == 0) {
        if (WCM_Init(data_ov123_020e304c, 0x2300) != 0) {
            OS_RestoreInterrupts(temp_r4);
            return 0;
        }
        data_ov123_020e303c = 1;
        goto block_4;
    }
block_4:
    if (data_ov123_020e303c == 1) {
        if (WCM_StartupAsync(data_ov123_020e3018, &WifiSetupLink_HandleEvent) != 3) {
            OS_RestoreInterrupts(temp_r4);
            return 0;
        }
        data_ov123_020e303c = 4;
        OS_RestoreInterrupts(temp_r4);
        return 1;
    }
    OS_RestoreInterrupts(temp_r4);
    return 0;
}
