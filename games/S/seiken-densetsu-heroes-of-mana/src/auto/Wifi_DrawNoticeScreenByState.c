#include "m2c.h"

M2C_UNK Wifi_UploadMainOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Wifi_ClearOamBuffer();                      /* extern */
M2C_UNK Wifi_DrawSprite(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
s32 Wifi_IsButtonHighlighted(M2C_UNK);                   /* extern */
M2C_UNK Wifi_DrawHeaderSprites();                      /* extern */
extern M2C_UNK data_ov122_02061504;

void Wifi_DrawNoticeScreenByState(void) {
    Wifi_ClearOamBuffer();
    switch (M2C_FIELD(&data_ov122_02061504, u32 *, 0xE30)) {
        default:
            break;
        case 0:
        case 1:
        case 2:
        case 3:
            Wifi_DrawSprite(0x80, 0xA8, Wifi_IsButtonHighlighted(3) + 0x96, 1);
            break;
        case 4:
        case 6:
            Wifi_DrawHeaderSprites();
            Wifi_DrawSprite(0x80, 0xA8, Wifi_IsButtonHighlighted(0x33) + 0x96, 1);
            break;
        case 5:
        case 7:
        case 8:
            Wifi_DrawHeaderSprites();
            Wifi_DrawSprite(0x80, 0xA8, Wifi_IsButtonHighlighted(0x33) + 0x3A, 1);
            break;
    }
    Wifi_UploadMainOam(0, 0x400);
}
