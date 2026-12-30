/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"
#include "ov119_state.h"

extern EventPortraitFade sEventPortraitFades[];
extern EventStagedPortrait sEventPortraits[];
void Event_DrawPortrait(EventStagedPortrait *, s32, s32, s32);
s32 _s32_div_f(s32, s32);

typedef enum {
    FLIP_NONE,
    FLIP_H
} PortraitFlip;

void Event_DrawStagedPortraits(void) {
    s32 i;
    EventStagedPortrait *portrait    = sEventPortraits;
    volatile EventPortraitFade *fade = sEventPortraitFades;
    for (i = 0; i < 2; i++, portrait++, fade++) {
        PortraitFlip flip;
        s32 slideX;
        if (portrait->unk_50_17 == 0) {
            flip = FLIP_NONE;
        } else {
            flip = FLIP_H;
        }
        if (portrait->x < 0) {
            portrait->x += 0x10;
        }
        if (i == 1) {
            slideX = -portrait->x;
        } else {
            slideX = portrait->x;
        }
        if (portrait->unk_50_2 == 1) {
            Event_DrawPortrait(portrait, slideX, 0, flip);
        }
        if (fade->active != 0) {
            s32 blend = _s32_div_f(sEventPortraitFades[i].frame << 4, sEventPortraitFades[i].frameCount);
            *(volatile u16 *) REG_BLDALPHA_ADDR = (16 - blend) | (blend << 8);
            sEventPortraitFades[i].frame++;
            if (sEventPortraitFades[i].frame >= sEventPortraitFades[i].frameCount) {
                fade->active = 0;
                *(volatile u32 *) ((u8 *) portrait + 0x50) &= ~4;
            }
        }
    }
}
