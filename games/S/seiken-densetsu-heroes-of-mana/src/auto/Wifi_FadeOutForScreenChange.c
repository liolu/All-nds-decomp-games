#include "m2c.h"

M2C_UNK Wifi_FadeOut(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_ov122_02061504;

void Wifi_FadeOutForScreenChange(s32 arg0) {
    if ((arg0 != 0x80000000) || (((u32) (M2C_FIELD(&data_ov122_02061504, s32 *, 0xDE0) << 0x13) >> 0x1F) == 0)) {
        Wifi_FadeOut(-0x10, 3, 1);
        M2C_FIELD(&data_ov122_02061504, s32 *, 0xDE0) = (s32) (M2C_FIELD(&data_ov122_02061504, s32 *, 0xDE0) | 0x1000);
        return;
    }
    Wifi_FadeOut(-0x10, 1, 1);
}
