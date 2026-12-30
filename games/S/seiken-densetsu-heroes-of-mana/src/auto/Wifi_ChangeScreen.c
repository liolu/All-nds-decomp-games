#include "m2c.h"

M2C_UNK Wifi_FadeIn(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK Wifi_DrawMainScreenByMode();                      /* extern */
M2C_UNK Wifi_DrawSubScreenByMode();                      /* extern */
M2C_UNK Wifi_EnterScreenMode();                      /* extern */
M2C_UNK Wifi_FadeOutForScreenChange(s32);                   /* extern */
extern M2C_UNK data_ov122_02061504;

void Wifi_ChangeScreen(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 == 0) {
        Wifi_FadeOutForScreenChange(arg1);
    }
    if (arg1 != 0x80000000) {
        M2C_FIELD(&data_ov122_02061504, s32 *, 0xDD4) = arg1;
        Wifi_EnterScreenMode();
    }
    M2C_FIELD(&data_ov122_02061504, s32 *, 0xDD4) = arg0;
    Wifi_EnterScreenMode();
    Wifi_DrawMainScreenByMode();
    Wifi_DrawSubScreenByMode();
    if (arg1 == 0x80000000) {
        if (((u32) (M2C_FIELD(&data_ov122_02061504, s32 *, 0xDE0) << 0x12) >> 0x1F) == 0) {
            Wifi_FadeIn(-0x10, 3, 1);
            M2C_FIELD(&data_ov122_02061504, s32 *, 0xDE0) = (s32) (M2C_FIELD(&data_ov122_02061504, s32 *, 0xDE0) | 0x2000);
            return;
        }
        Wifi_FadeIn(-0x10, 1, 1);
        return;
    }
    Wifi_FadeIn(-0x10, 3, 1);
    M2C_FIELD(&data_ov122_02061504, s32 *, 0xDE0) = (s32) (M2C_FIELD(&data_ov122_02061504, s32 *, 0xDE0) | 0x2000);
}
