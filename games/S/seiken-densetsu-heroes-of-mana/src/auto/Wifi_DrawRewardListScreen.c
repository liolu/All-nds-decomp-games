#include "m2c.h"

M2C_UNK Wifi_UploadMainOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Wifi_ClearOamBuffer();                      /* extern */
M2C_UNK Wifi_DrawSprite(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
M2C_UNK Wifi_PushSpriteBand(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 Wifi_IsButtonHighlighted(M2C_UNK);                   /* extern */
M2C_UNK Wifi_CaptureScreenToSprites(M2C_UNK *, s32, u32);   /* extern */
M2C_UNK Wifi_DrawScrollbar(M2C_UNK *);             /* extern */
M2C_UNK Wifi_DrawHeaderSprites();                      /* extern */
M2C_UNK Wifi_DrawRewardRowSprites();                      /* extern */
extern M2C_UNK data_ov122_0205ebb0;
extern M2C_UNK data_ov122_0205efcc;
typedef struct {
    u32 a : 25;
    u32 b : 1;
    u32 r : 6;
} B_data_ov122_02061504;
typedef struct {
    u8 pad[3548];
    B_data_ov122_02061504 f;
} D_data_ov122_02061504;
extern D_data_ov122_02061504 data_ov122_02061504;

void Wifi_DrawRewardListScreen(void) {
    u32 temp_r2;

    Wifi_ClearOamBuffer();
    Wifi_DrawHeaderSprites();
    Wifi_DrawSprite(0xD4, 0x14, Wifi_IsButtonHighlighted(0x1A) + 0x29, 1);
    Wifi_DrawSprite(0xF4, 0x2C, Wifi_IsButtonHighlighted(0x17) + 0x1B, 0);
    Wifi_DrawSprite(0xF4, 0xB4, Wifi_IsButtonHighlighted(0x18) + 0x1D, 0);
    if (((u32) (M2C_FIELD(&data_ov122_0205ebb0, s32 *, 0x424) << 0x17) >> 0x1F) != 0) {
        Wifi_PushSpriteBand(0, 0, 0);
        Wifi_PushSpriteBand(0, 0xA0, 0x100);
    }
    Wifi_DrawScrollbar(&data_ov122_0205efcc);
    Wifi_DrawRewardRowSprites();
    Wifi_UploadMainOam(0, 0x400);
    temp_r2 = data_ov122_02061504.f.b;
    if (temp_r2 == 0) {
        return;
    }
    data_ov122_02061504.f.b = 0;
    Wifi_CaptureScreenToSprites((s32 *) (void *) &data_ov122_02061504, *(s32 *) (void *) &data_ov122_02061504.f, temp_r2);
}
