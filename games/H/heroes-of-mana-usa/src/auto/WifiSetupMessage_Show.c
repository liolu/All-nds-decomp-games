/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetup_GetTextFlags();                          /* extern */
M2C_UNK WifiSetup_LoadGraphics(M2C_UNK *, M2C_UNK *);  /* extern */
s32 WifiSetupText_GetStringWithDigit(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK WifiSetupFont_MarkDirty(s32);                   /* extern */
M2C_UNK DWCi_FNTlDraw(s32, u16, u16, u16, s32, s32, s32, s32); /* extern */
s32 DWCi_FNTlFormBgEx(M2C_UNK, M2C_UNK);          /* extern */
extern M2C_UNK data_ov123_020d799c;
extern M2C_UNK data_ov123_020dd620;
extern u8 data_ov123_020e454c;
extern s32 data_ov123_020e45dc;
extern M2C_UNK GXS_LoadBG0Scr;

s32 WifiSetupMessage_Show(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;

    if (data_ov123_020e454c != 0) {
        return 0;
    }
    WifiSetup_LoadGraphics(&data_ov123_020dd620, &GXS_LoadBG0Scr);
    *(volatile s32 *) 0x04001010 = 0x01920000;
    temp_r4                      = DWCi_FNTlFormBgEx(1, 0);
    temp_r5                      = WifiSetupText_GetStringWithDigit(data_ov123_020e45dc, arg0, arg1, arg2);
    DWCi_FNTlDraw(temp_r4, M2C_FIELD(&data_ov123_020d799c, u16 *, 0), M2C_FIELD(&data_ov123_020d799c, u16 *, 2),
                  M2C_FIELD(&data_ov123_020d799c, u16 *, 4), (s32) M2C_FIELD(&data_ov123_020d799c, u16 *, 6), 2,
                  WifiSetup_GetTextFlags(), temp_r5);
    WifiSetupFont_MarkDirty(temp_r4);
    data_ov123_020e454c = 1;
    return 1;
}
