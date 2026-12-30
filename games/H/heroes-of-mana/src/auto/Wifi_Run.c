#include "m2c.h"

M2C_UNK Sys_LoadOverlayByIndex(M2C_UNK);                     /* extern */
M2C_UNK Sys_UnloadOverlayByIndex(M2C_UNK);                     /* extern */
M2C_UNK Wifi_RunConnectionSequence(M2C_UNK);               /* extern */
M2C_UNK Wifi_Init();                      /* extern */
M2C_UNK Wifi_Shutdown();                      /* extern */
M2C_UNK Wifi_UpdateMenuInput();                      /* extern */
M2C_UNK Wifi_ChangeScreenWithFade(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Wifi_FadeOutSlow();                      /* extern */
M2C_UNK Wifi_ShowMessage(M2C_UNK, M2C_UNK);      /* extern */
s32 WifiSetupSystem_Create();                          /* extern */
M2C_UNK WifiSetupSystem_DestroySlot18();                      /* extern */
extern M2C_UNK data_ov122_02065604;

void Wifi_Run(M2C_UNK arg0) {
    Sys_LoadOverlayByIndex(0x13);
    Wifi_Init();
    switch (WifiSetupSystem_Create()) {
        case 3:
            Wifi_ShowMessage(0, 3);
            break;
        case 4:
            M2C_FIELD(&data_ov122_02065604, s32 *, 0xDE0) = (s32) (M2C_FIELD(&data_ov122_02065604, s32 *, 0xDE0) & ~0x80);
            M2C_FIELD(&data_ov122_02065604, s32 *, 0xE34) = 0x3C;
            Wifi_ChangeScreenWithFade(0x100000, 0x80000000);
            while (1) {
                Wifi_UpdateMenuInput();
            }
        default:
            break;
    }
    Wifi_RunConnectionSequence(arg0);
    Wifi_FadeOutSlow();
    WifiSetupSystem_DestroySlot18();
    Wifi_Shutdown();
    Sys_UnloadOverlayByIndex(0x13);
}
