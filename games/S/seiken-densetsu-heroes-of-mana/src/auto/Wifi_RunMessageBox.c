#include "m2c.h"

s32 Wifi_UpdateMenuInput();                          /* extern */
M2C_UNK Wifi_ChangeScreenWithFade(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK WifiSetupSystem_ProcessNetwork();                      /* extern */
extern M2C_UNK data_ov122_02061504;

void Wifi_RunMessageBox(void *arg0, u32 arg1) {
    s32 temp_r0;
    s32 var_r5;

    M2C_FIELD(&data_ov122_02061504, s32 *, 0xDE0) = (s32) (M2C_FIELD(&data_ov122_02061504, s32 *, 0xDE0) & ~0x80);
    switch (arg1) {
        default:
            break;
        case 0:
            Wifi_ChangeScreenWithFade(1, 0x80000000);
            break;
        case 2:
            Wifi_ChangeScreenWithFade(0x400000, 0x80000000);
            break;
        case 3:
            Wifi_ChangeScreenWithFade(0x800000, 0x80000000);
            break;
        case 1:
            Wifi_ChangeScreenWithFade(0x01000000, 0x80000000);
            break;
        case 4:
            Wifi_ChangeScreenWithFade(2, 0x80000000);
            break;
    }
    var_r5 = 1;
    do {
        WifiSetupSystem_ProcessNetwork();
        temp_r0 = Wifi_UpdateMenuInput();
        if ((temp_r0 != 1) && (temp_r0 != 2)) {

        } else {
            var_r5 = 0;
        }
    } while (var_r5 != 0);
}
