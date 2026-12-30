/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetup_GetTextFlags();
s32 WifiSetupText_GetString(s32, s32);
s32 WifiSetupFont_MarkDirty(s32);
s32 DWCi_FNTlDraw(s32, u16, u16, u16, s32, s32, s32, s32);
s32 DWCi_FNTlFormBgEx(s32, s32);
extern M2C_UNK data_ov123_020d79b0;
extern s32 sMessageBank;

void WifiSetup_PrintMessage(s32 messageId) {
    s32 message;
    s32 textForm;

    textForm = DWCi_FNTlFormBgEx(0, 0);
    message  = WifiSetupText_GetString(sMessageBank, messageId);
    DWCi_FNTlDraw(textForm, M2C_FIELD(&data_ov123_020d79b0, u16 *, 0), M2C_FIELD(&data_ov123_020d79b0, u16 *, 2),
                  M2C_FIELD(&data_ov123_020d79b0, u16 *, 4), (s32) M2C_FIELD(&data_ov123_020d79b0, u16 *, 6), 2,
                  WifiSetup_GetTextFlags(), message);
    WifiSetupFont_MarkDirty(textForm);
}
