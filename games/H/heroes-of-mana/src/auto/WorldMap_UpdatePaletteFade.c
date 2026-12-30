#include "m2c.h"
typedef struct {
    u8 pad[0x404];
    u32 unk_4_0 : 1;
    u32 active : 1;
    u32 unk_4_2 : 1;
    u32 unk_bits : 8;
    u32 firstColor : 9;
    u32 colorEnd : 9;
    u32 unk_4_29 : 1;
    u32 unk_4_30 : 1;
    u32 unk_4_31 : 1;
    s32 frame;
    s32 duration;
} PaletteFade;
void WorldMap_LerpColor555(void *, void *, void *, s32, s32);
void WorldMap_AddSubColor555(void *, void *, void *, s32, s32, u32);
void WorldMap_UpdatePaletteFade(PaletteFade *fade) {
    s32 level;
    u32 colorNo;
    u8 *dst;
    u8 *src;
    if (fade->active == 0) {
        return;
    }
    if (fade->unk_4_2 == 0) {
        level = fade->frame;
    } else {
        level = fade->duration - fade->frame;
    }
    colorNo = fade->firstColor;
    if (colorNo < fade->colorEnd) {
        dst = (u8 *) fade + 0x200 + colorNo * 2;
        src = (u8 *) fade + colorNo * 2;
        do {
            if (fade->unk_4_29 == 0) {
                WorldMap_LerpColor555(src, (u8 *) fade + 0x400, dst, level, fade->duration - 1);
            } else {
                WorldMap_AddSubColor555(src, (u8 *) fade + 0x400, dst, level, fade->duration - 1, fade->unk_4_30);
            }
            colorNo++;
            dst += 2;
            src += 2;
        } while (colorNo < fade->colorEnd);
    }
    if (fade->frame >= fade->duration) {
        fade->active = 0;
    }
    fade->frame += 1;
    fade->unk_4_0 = 1;
}
