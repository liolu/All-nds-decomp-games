/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_FNTlFormBgEx(s32, s32);
s32 WifiSetupText_GetString(s32, s32);
s32 WifiSetup_GetTextFlags(void);
void DWCi_FNTlDraw(s32, s32, s32, s32, s32, s32, s32, s32);
u8 WifiSetupApp_GetLanguage(void);
void DWCi_FNTlDrawRect(s32, u16, u16, s32, s32, s32);
void WifiSetupFont_MarkDirty(s32);
extern s32 sMessageBank;
extern u16 data_ov123_020d3244[];
extern u16 data_ov123_020d3264[];

void WifiSetup_PrintMessageWithText(s32 text, s32 messageId) {
    s32 textForm;
    s32 message;
    s32 textFlags;
    s32 language;
    s32 language2;

    textForm  = DWCi_FNTlFormBgEx(0, 0);
    message   = WifiSetupText_GetString(sMessageBank, messageId);
    textFlags = WifiSetup_GetTextFlags();
    DWCi_FNTlDraw(textForm, data_ov123_020d3244[0], data_ov123_020d3244[1], data_ov123_020d3244[2], data_ov123_020d3244[3], 2,
                  textFlags, message);
    language  = WifiSetupApp_GetLanguage();
    language2 = WifiSetupApp_GetLanguage();
    DWCi_FNTlDrawRect(textForm, data_ov123_020d3264[language * 2], data_ov123_020d3264[language2 * 2 + 1], 2, 0x209, text);
    WifiSetupFont_MarkDirty(textForm);
}
