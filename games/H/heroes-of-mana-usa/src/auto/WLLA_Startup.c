/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 OS_DisableInterrupts();                                /* extern */
M2C_UNK OS_RestoreInterrupts(s32);                         /* extern */
s32 WCM_StartupAsync(s32, M2C_UNK *);            /* extern */
s32 WCM_Init(s32, s32);                  /* extern */
extern s32 data_ov123_020e2fc0;
extern s32 data_ov123_020e2fc8;
extern s32 data_ov123_020e2fd8;
extern s32 data_ov123_020e2fdc;
extern s32 data_ov123_020e2fe0;
extern s32 data_ov123_020e2fe4;
extern M2C_UNK WLLA_WcmCallback;

s32 WLLA_Startup(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 temp_r4;

    temp_r4                                    = OS_DisableInterrupts();
    data_ov123_020e2fe4                        = arg1;
    temp_r2                                    = (arg1 + 0x53) & ~3;
    data_ov123_020e2fc8                        = temp_r2;
    temp_r1                                    = (temp_r2 + 0x2F) & ~0x1F;
    data_ov123_020e2fc0                        = temp_r1;
    temp_r1_2                                  = (temp_r1 + 0x231F) & ~0x1F;
    data_ov123_020e2fe0                        = temp_r1_2;
    M2C_FIELD(temp_r2, s32 *, 4)               = (s32) ((temp_r1_2 + 0xDF) & ~0x1F);
    M2C_FIELD(data_ov123_020e2fc8, s32 *, 8)   = (s32) ((arg1 + arg2) - M2C_FIELD(data_ov123_020e2fc8, s32 *, 4));
    M2C_FIELD(data_ov123_020e2fc8, s32 *, 0xC) = 0;
    M2C_FIELD(data_ov123_020e2fc8, s32 *, 0)   = 3;
    data_ov123_020e2fdc                        = arg0;
    if (data_ov123_020e2fd8 == 0) {
        if (WCM_Init(data_ov123_020e2fc0, 0x2300) != 0) {
            OS_RestoreInterrupts(temp_r4);
            return 0;
        }
        data_ov123_020e2fd8 = 1;
        goto block_4;
    }
block_4:
    if (data_ov123_020e2fd8 == 1) {
        if (WCM_StartupAsync(data_ov123_020e2fc8, &WLLA_WcmCallback) != 3) {
            OS_RestoreInterrupts(temp_r4);
            return 0;
        }
        data_ov123_020e2fd8 = 4;
        OS_RestoreInterrupts(temp_r4);
        return 1;
    }
    OS_RestoreInterrupts(temp_r4);
    return 0;
}
