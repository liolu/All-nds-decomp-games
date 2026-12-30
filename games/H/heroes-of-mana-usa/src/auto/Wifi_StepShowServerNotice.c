#include "m2c.h"

M2C_UNK BGM_Change(M2C_UNK);               /* extern */
M2C_UNK BGM_Fade(M2C_UNK);               /* extern */
s32 Wifi_UpdateMenuInput();                          /* extern */
M2C_UNK Wifi_ChangeScreenWithFade(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Wifi_HandleNetworkError(M2C_UNK);               /* extern */
s32 WifiSetupSystem_ProcessNetwork();                          /* extern */
s32 WifiSetupSystem_HasNews();                          /* extern */
extern M2C_UNK data_ov122_02065604;

s32 Wifi_StepShowServerNotice(void) {
    s32 var_r5;

    if (WifiSetupSystem_HasNews() == 0) {
        return 1;
    }
    M2C_FIELD(&data_ov122_02065604, s32 *, 0xE30) = 8;
    M2C_FIELD(&data_ov122_02065604, s32 *, 0xE34) = 0x192;
    M2C_FIELD(&data_ov122_02065604, s32 *, 0xE38) = 0x37;
    Wifi_ChangeScreenWithFade(0x40000000, 0x80000000);
    BGM_Fade(1);
    BGM_Change(6);
    BGM_Fade(0);
    var_r5 = 1;
loop_3:
    if (WifiSetupSystem_ProcessNetwork() == 0) {
        Wifi_HandleNetworkError(3);
        return 0;
    }
    if (Wifi_UpdateMenuInput() == 1) {
        var_r5 = 0;
    }
    if (var_r5 == 0) {
        return 1;
    }
    goto loop_3;
}
