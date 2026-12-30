#include "m2c.h"

s32 Wifi_UpdateMenuInput();                          /* extern */
M2C_UNK Wifi_ChangeScreenWithFade(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Wifi_HandleNetworkError(M2C_UNK);               /* extern */
s32 Wifi_AskRetryAfterError();                          /* extern */
s32 WifiSetupSystem_ProcessNetwork();                          /* extern */
s32 WifiSetupSystem_HasMessageB();                          /* extern */
s32 WifiSetupSystem_GetMessageB();                          /* extern */
extern M2C_UNK data_ov122_020647c0;
extern M2C_UNK data_ov122_02065604;

s32 Wifi_StepShowNotice38(void) {
    s32 temp_r0;
    s32 var_r8;

    if (WifiSetupSystem_HasMessageB() == 0) {
        return 1;
    }
    temp_r0                                       = WifiSetupSystem_GetMessageB();
    M2C_FIELD(&data_ov122_020647c0, s32 *, 0xC4)  = temp_r0;
    M2C_FIELD(&data_ov122_02065604, s32 *, 0xE30) = 6;
    M2C_FIELD(&data_ov122_02065604, s32 *, 0xE38) = 0x38;
    M2C_FIELD(&data_ov122_02065604, s32 *, 0xDF0) = temp_r0;
loop_3:
    Wifi_ChangeScreenWithFade(0x40000000, 0x80000000);
    var_r8 = 1;
loop_4:
    if (WifiSetupSystem_ProcessNetwork() == 0) {
        Wifi_HandleNetworkError(3);
        return 0;
    }
    if (Wifi_UpdateMenuInput() == 1) {
        var_r8 = 0;
    }
    if (var_r8 == 0) {
        if (Wifi_AskRetryAfterError() != 0) {
            return 0;
        }
        goto loop_3;
    }
    goto loop_4;
}
