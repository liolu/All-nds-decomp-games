/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetup_GetTextFlags();                          /* extern */
s32 WifiSetupText_GetString(s32, M2C_UNK);              /* extern */
M2C_UNK WifiSetupFont_MarkDirty(s32);                   /* extern */
M2C_UNK DWCi_FNTlDraw(s32, u16, u16, u16, s32, s32, s32, s32); /* extern */
s32 DWCi_FNTlFormBgEx(M2C_UNK, M2C_UNK);          /* extern */
extern M2C_UNK data_ov123_020d79ac;
extern s32 data_ov123_020e45dc;

void WifiSetup_PrintMessage(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = DWCi_FNTlFormBgEx(0, 0);
    temp_r4 = WifiSetupText_GetString(data_ov123_020e45dc, arg0);
    DWCi_FNTlDraw(temp_r5, M2C_FIELD(&data_ov123_020d79ac, u16 *, 0), M2C_FIELD(&data_ov123_020d79ac, u16 *, 2),
                  M2C_FIELD(&data_ov123_020d79ac, u16 *, 4), (s32) M2C_FIELD(&data_ov123_020d79ac, u16 *, 6), 2,
                  WifiSetup_GetTextFlags(), temp_r4);
    WifiSetupFont_MarkDirty(temp_r5);
}
