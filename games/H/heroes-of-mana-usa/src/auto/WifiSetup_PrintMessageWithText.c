/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_FNTlFormBgEx(s32, s32);
s32 WifiSetupText_GetString(s32, s32);
s32 WifiSetup_GetTextFlags(void);
void DWCi_FNTlDraw(s32, s32, s32, s32, s32, s32, s32, s32);
u8 WifiSetupApp_GetLanguage(void);
void DWCi_FNTlDrawRect(s32, u16, u16, s32, s32, s32);
void WifiSetupFont_MarkDirty(s32);
extern s32 data_ov123_020e45dc;
extern u16 data_ov123_020d79a4[];
extern u16 data_ov123_020d79d8[];

void WifiSetup_PrintMessageWithText(s32 arg0, s32 arg1) {
    s32 r4;
    s32 r6;
    s32 e;
    s32 p;
    s32 q;

    r4 = DWCi_FNTlFormBgEx(0, 0);
    r6 = WifiSetupText_GetString(data_ov123_020e45dc, arg1);
    e  = WifiSetup_GetTextFlags();
    DWCi_FNTlDraw(r4, data_ov123_020d79a4[0], data_ov123_020d79a4[1], data_ov123_020d79a4[2], data_ov123_020d79a4[3], 2, e,
                  r6);
    p = WifiSetupApp_GetLanguage();
    q = WifiSetupApp_GetLanguage();
    DWCi_FNTlDrawRect(r4, data_ov123_020d79d8[p * 2], data_ov123_020d79d8[q * 2 + 1], 2, 0x209, arg0);
    WifiSetupFont_MarkDirty(r4);
}
