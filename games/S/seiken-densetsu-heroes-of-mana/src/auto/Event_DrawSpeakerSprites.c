/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"
#include "ov119_state.h"

typedef struct EventShake {
    u32 active : 1;
    u32 fadingOut : 1;
    u32 unk_0_2 : 30;
    s32 amplitudeX;
    s32 amplitudeY;
    s32 duration;
    s32 frame;
    s32 offsetX;
    s32 offsetY;
} EventShake;

extern s32 data_ov119_020ec69c[];
extern s32 data_ov119_020ec6ac[];
extern EventShake sEventPortraitShakes[2][2];
extern EventMessageBox sEventMessageBoxes[2];

void Event_AddOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);
s32 Event_DrawAnimSprite(s32, s32, s32, s32, s32, s32);
void Event_DrawPortrait(void *, s32, s32, s32);

static inline void GetPos(const EventSpeakerOamEntry *oam, u32 *x, u32 *y) {
    *x = (oam->attr01 & 0x01ff0000) >> 16;
    *y = oam->attr01 & 0x000000ff;
}
static inline s32 GetEffect(const EventSpeakerOamEntry *oam) {
    s32 effect;
    effect = oam->attr01 & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->attr01 & 0x30000000);
}
static inline s32 GetShape(const EventSpeakerOamEntry *oam) {
    return oam->attr01 & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const EventSpeakerOamEntry *oam) {
    return oam->attr2 & 0x03ff;
}

typedef enum {
    FLIP_NONE,
    FLIP_H
} Flip;

void Event_DrawSpeakerSprites(int boxNo) {
    int i;
    s32 dx;
    s32 flip;
    EventSpeakerOamEntry *sprite;
    int k;
    u32 shiftX;
    EventMessageBox *box;
    u32 x;
    u32 y;

    if (sEventMessageBoxes[boxNo].unk_8_3) {
        if (!sEventMessageBoxes[boxNo].noFrame) {
            Event_DrawAnimSprite(0xE8, 0x38, 1, 0, *(s32 *) HW_VBLANK_COUNT_BUF, 0);
        } else if (sEventWork.unk_34_13) {
            Event_DrawAnimSprite(0xF0, 0xB8, 8, 0, *(s32 *) HW_VBLANK_COUNT_BUF, 0);
        }
    } else if (sEventWork.sampling && sEventWork.unk_34_13 && boxNo == 0) {
        Event_DrawAnimSprite(0xF0, 0xB8, 8, 0, *(s32 *) HW_VBLANK_COUNT_BUF, 0);
    }

    box = &sEventMessageBoxes[(u32) boxNo];
    for (i = 0; i < 2; i++) {
        flip = box->speakers[i].flipped == 0 ? FLIP_NONE : FLIP_H;
        if (box->speakers[i].x < 0) {
            box->speakers[i].x += 0x10;
        }
        if (i == 1) {
            dx = -box->speakers[i].x;
        } else {
            dx = box->speakers[i].x;
        }
        if (box->speakers[i].unk_50_4 == 1) {
            shiftX = -box->speakers[i].offsetX;
            for (k = 0; k < 8; k++) {
                sprite = &box->speakers[i].sprBytes[k];
                GetPos(sprite, &x, &y);
                Event_AddOamEntry(dx + (data_ov119_020ec69c[i * 2] + x - shiftX), y + data_ov119_020ec69c[i * 2 + 1], 0xF,
                                  GetCharName(sprite), GetEffect(sprite), GetShape(sprite), 0, flip);
            }
            Event_DrawAnimSprite(dx + data_ov119_020ec6ac[i * 2], data_ov119_020ec6ac[i * 2 + 1], i + 2, 0, 0, flip);
        }
        if (box->speakers[i].unk_50_2 == 1) {
            Event_DrawPortrait(&box->speakers[i], dx + sEventPortraitShakes[boxNo][i].offsetX,
                               sEventPortraitShakes[boxNo][i].offsetY, flip);
        }
    }
}
