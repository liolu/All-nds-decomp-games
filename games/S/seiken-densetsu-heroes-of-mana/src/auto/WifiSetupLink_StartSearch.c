/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

M2C_UNK MI_CpuFill8(u8 *, s32, s32);                /* extern */
s32 OS_DisableInterrupts();                                /* extern */
M2C_UNK OS_RestoreInterrupts(s32);                         /* extern */
s32 WCM_SearchAsync(u8 *, u8 *, s32);           /* extern */
s32 WifiSetupLink_ReturnToIdle();                          /* extern */
extern u8 data_ov123_020d0714;
extern u8 data_ov123_020d071c;
extern s32 data_ov123_020de51c;
extern u8 *data_ov123_020de534;
extern u8 *data_ov123_020de538;
extern s32 data_ov123_020de550;
extern u8 data_ov123_020de584;
extern u8 data_ov123_020de5e4;

s32 WifiSetupLink_StartSearch(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 temp_r7;
    s32 var_r2;
    u8 *var_r0;
    u8 *var_r2_2;
    u8 *var_r2_3;
    u8 *var_r4;
    u8 *var_r5;
    u8 temp_r0;
    u8 temp_r1;
    s32 var_r1;
    var_r5              = arg0;
    var_r4              = arg1;
    sp0                 = arg3;
    temp_r7             = OS_DisableInterrupts();
    data_ov123_020de550 = sp0;
    var_r0              = &data_ov123_020de584;
    data_ov123_020de534 = &data_ov123_020de584;
    if (var_r5 != NULL) {
        var_r2 = 0;
        do {
            temp_r1 = *var_r5;
            var_r5 += 1;
            *var_r0 = temp_r1;
            var_r0 += 1;
            var_r2 += 1;
        } while (var_r2 < 6);
    } else {
        MI_CpuFill8(&data_ov123_020de584, 0xFF, 6);
        data_ov123_020de534 = &data_ov123_020d0714;
    }
    var_r2_2            = &data_ov123_020de5e4;
    data_ov123_020de538 = &data_ov123_020de5e4;
    if ((var_r4 != NULL) && (arg2 > 0) && (arg2 < 0x20)) {
        var_r1 = 0;
        if (arg2 > 0) {
            do {
                temp_r0 = *var_r4;
                var_r4 += 1;
                *var_r2_2 = temp_r0;
                var_r2_2 += 1;
                var_r1 += 1;
            } while (var_r1 < arg2);
        }
        if (var_r1 < 0x20) {
            var_r2_3 = &(&data_ov123_020de5e4)[var_r1];
            do {
                *var_r2_3 = 0;
                var_r2_3 += 1;
                var_r1 += 1;
            } while (var_r1 < 0x20);
        }
    } else {
        MI_CpuFill8(&data_ov123_020de5e4, 0xFF, 0x20);
        data_ov123_020de538 = &data_ov123_020d071c;
    }
    if (data_ov123_020de51c == 3) {
        if (WCM_SearchAsync(&data_ov123_020de584, data_ov123_020de538, data_ov123_020de550) == 3) {
            data_ov123_020de51c = 6;
            OS_RestoreInterrupts(temp_r7);
            return 1;
        }
    } else {
        if (WifiSetupLink_ReturnToIdle() == 1) {
            data_ov123_020de51c = 6;
            OS_RestoreInterrupts(temp_r7);
            return 1;
        }
    }
    OS_RestoreInterrupts(temp_r7);
    return 0;
}
