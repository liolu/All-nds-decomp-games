#include "m2c.h"
typedef struct {
    u8 pad[0x404];
    u32 dirty : 1;
    u32 active : 1;
    u32 reverse : 1;
    u32 unk_404_3 : 8;
    u32 firstColor : 9;
    u32 endColor : 9;
    u32 addSub : 1;
    u32 unk_404_30 : 1;
    u32 unk_404_31 : 1;
    s32 frame;
    s32 duration;
} PaletteFade;
void Event_LerpColor555(void *, void *, void *, s32, s32);
void Event_AddSubColor555(void *, void *, void *, s32, s32, u32);
void Event_UpdatePaletteFade(PaletteFade *fade) {
    s32 level;
    u32 color;
    u8 *dst;
    u8 *src;
    if (fade->active == 0) {
        return;
    }
    if (fade->reverse == 0) {
        level = fade->frame;
    } else {
        level = fade->duration - fade->frame;
    }
    color = fade->firstColor;
    if (color < fade->endColor) {
        dst = (u8 *) fade + 0x200 + color * 2;
        src = (u8 *) fade + color * 2;
        do {
            if (fade->addSub == 0) {
                Event_LerpColor555(src, (u8 *) fade + 0x400, dst, level, fade->duration - 1);
            } else {
                Event_AddSubColor555(src, (u8 *) fade + 0x400, dst, level, fade->duration - 1, fade->unk_404_30);
            }
            color++;
            dst += 2;
            src += 2;
        } while (color < fade->endColor);
    }
    if (fade->frame >= fade->duration) {
        fade->active = 0;
    }
    fade->frame += 1;
    fade->dirty = 1;
}
