/* compiler: 1.2/sp3 */
#include "m2c.h"
void WifiSetupStepBanner_Load(s32);
void WifiSetupOamBlock_SetPriority(void *, s32, s32);
void WifiSetupOamBlock_SetPosition(void *, s32, u16, u16);
void WifiSetupOam_SetModePalette(void *, s32, s32, u8);
s32 WifiSetupOamBlock_GetOam(void *, s32);
void WifiSetupOamTemplate_Copy(s32, u8, s32);
extern u8 data_ov123_020d82e8[];
extern u8 data_ov123_020d82f8[];
extern u16 data_ov123_020d8308[];
extern void **data_ov123_020e46dc;
void WifiSetupStepBanner_Change(s32 arg0) {
    s32 i = 0;
    s32 a = 0;
    s32 b = 0;
    s32 c = 0;
    s32 k = arg0 * 5;
    do {
        WifiSetupOamTemplate_Copy(1, data_ov123_020d82e8[k + i], WifiSetupOamBlock_GetOam(data_ov123_020e46dc[i], a));
        WifiSetupOamBlock_SetPriority(data_ov123_020e46dc[i], -1, b);
        WifiSetupOamBlock_SetPosition(data_ov123_020e46dc[i], -1, data_ov123_020d8308[i * 2], data_ov123_020d8308[i * 2 + 1]);
        WifiSetupOam_SetModePalette(data_ov123_020e46dc[i], -1, c, data_ov123_020d82f8[k + i]);
        i += 2;
    } while (i < 5);
    WifiSetupStepBanner_Load(arg0);
}
