/* compiler: 1.2/sp3 */
#include "hwregs.h"
#include "m2c.h"

s32 WifiSetup_GetTextFlags();
s32 WifiSetup_LoadGraphics(s32 *, s32 *);
s32 WifiSetupText_GetStringWithDigit(s32, s32, s32, s32);
s32 WifiSetupFont_MarkDirty(s32);
s32 DWCi_FNTlDraw(s32, u16, u16, u16, s32, s32, s32, s32);
s32 DWCi_FNTlFormBgEx(s32, s32);
extern M2C_UNK data_ov123_020d799c;
extern M2C_UNK data_ov123_020dd620;
extern u8 sTitleMessageShown;
extern s32 sMessageBank;
extern s32 GXS_LoadBG0Scr;

s32 WifiSetupMessage_Show(s32 messageId, s32 digit, s32 param) {
    s32 bg;
    s32 text;

    if (sTitleMessageShown != 0) {
        return 0;
    }
    WifiSetup_LoadGraphics(&data_ov123_020dd620, &GXS_LoadBG0Scr);
    *(volatile s32 *) REG_DB_BG0OFS_ADDR = 0x01920000;
    bg                                   = DWCi_FNTlFormBgEx(1, 0);
    text                                 = WifiSetupText_GetStringWithDigit(sMessageBank, messageId, digit, param);
    DWCi_FNTlDraw(bg, M2C_FIELD(&data_ov123_020d799c, u16 *, 0), M2C_FIELD(&data_ov123_020d799c, u16 *, 2),
                  M2C_FIELD(&data_ov123_020d799c, u16 *, 4), (s32) M2C_FIELD(&data_ov123_020d799c, u16 *, 6), 2,
                  WifiSetup_GetTextFlags(), text);
    WifiSetupFont_MarkDirty(bg);
    sTitleMessageShown = 1;
    return 1;
}
