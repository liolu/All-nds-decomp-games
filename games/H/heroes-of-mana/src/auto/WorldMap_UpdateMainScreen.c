#include "m2c.h"

M2C_UNK WorldMap_DrawScene3D();                      /* extern */
s32 WorldMap_IsButtonSelected(M2C_UNK);                   /* extern */
M2C_UNK WorldMap_DrawCaptionSprites(M2C_UNK);               /* extern */
M2C_UNK WorldMap_FlushMainOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK WorldMap_ClearOamBuffer();                      /* extern */
M2C_UNK WorldMap_DrawSprite(M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK WorldMap_DrawSpriteWithMode(M2C_UNK, M2C_UNK, s32, M2C_UNK, s32); /* extern */
extern s32 data_ov111_020ec1a8;
extern s32 data_ov111_020ec1b0;
extern M2C_UNK data_ov111_020ec1bc;
extern M2C_UNK data_ov111_020ec674;

void WorldMap_UpdateMainScreen(void) {
    s32 var_r4;

    WorldMap_DrawScene3D();
    M2C_FIELD(&data_ov111_020ec674, s32 *, 0) = 0x200;
    M2C_FIELD(&data_ov111_020ec674, s32 *, 8) = 1;
    WorldMap_ClearOamBuffer();
    if ((((u32) (M2C_FIELD(&data_ov111_020ec1bc, s32 *, 8) << 0x1C) >> 0x1F) != 0) &&
        (((u32) (M2C_FIELD(&data_ov111_020ec1bc, s32 *, 8) << 0x19) >> 0x1F) == 0)) {
        WorldMap_DrawSprite(0xE8, (((u32) (M2C_FIELD(&data_ov111_020ec1bc, s32 *, 8) << 0x11) >> 0x1F) * 0x48) + 0x38, 0x81,
                            0);
    }
    if ((((u32) (M2C_FIELD(&data_ov111_020ec674, s32 *, 0x410) << 0xC) >> 0x1F) != 0) &&
        (((u32) (data_ov111_020ec1a8 << 0x1F) >> 0x1F) == 0)) {
        if (((u32) (data_ov111_020ec1b0 << 0x1F) >> 0x1F) != 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        WorldMap_DrawSpriteWithMode(0x70, 0xA8, WorldMap_IsButtonSelected(0) + 0x1B, 0, var_r4);
        WorldMap_DrawSpriteWithMode(0x98, 0xA8, WorldMap_IsButtonSelected(1) + 0x15, 0, var_r4);
        WorldMap_DrawSpriteWithMode(0xC0, 0xA8, WorldMap_IsButtonSelected(2) + 0x17, 0, var_r4);
        WorldMap_DrawSpriteWithMode(0xE8, 0xA8, WorldMap_IsButtonSelected(3) + 0x19, 0, var_r4);
    }
    WorldMap_DrawCaptionSprites(0);
    WorldMap_FlushMainOam(0, 0x400);
}
