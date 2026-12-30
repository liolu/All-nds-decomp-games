#include "m2c.h"
#include "ov115_state.h"

void Option_ClearOamBuffer(void);
void Option_DrawPageHeader(void);
void Option_DrawAnimCell(s32, s32, s32, s32);
u32 Option_IsButtonPressed(u32);
void Option_DrawTimeHms(s32, s32, s32, s32, s32);
void Option_PushOam(s32, s32, s32, s32, s32, s32, s32, s32);
void Option_CopyMainOam(s32, s32);
void Option_DrawSaveSlotTexts(s32);

extern OptionWork sOptionWork;
extern s32 sOptionSaveSlotBlocks[];
extern OptionOamEntry sOptionSaveSlotTextSprites[];

static inline void GetPos(const OptionOamEntry *sprite, u32 *x, s32 *y) {
    *x = (sprite->attr01 & 0x01ff0000) >> 16;
    *y = sprite->attr01 & 0x000000ff;
}
static inline s32 GetEffect(const OptionOamEntry *sprite) {
    s32 effect;
    effect = sprite->attr01 & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (sprite->attr01 & 0x30000000);
}
static inline s32 GetShape(const OptionOamEntry *sprite) {
    return sprite->attr01 & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const OptionOamEntry *sprite) {
    return sprite->attr2 & 0x03ff;
}
static inline s32 GetPltt(const OptionOamEntry *sprite) {
    return (sprite->attr2 & 0xf000) >> 12;
}

void Option_DrawSaveSlotPage(void) {
    s32 i;
    s32 j;
    OptionOamEntry *sprite;
    u32 px;
    s32 py;

    sOptionWork.objTileMain = 1;
    Option_ClearOamBuffer();
    Option_DrawPageHeader();
    if (sOptionWork.popupOpen == 0) {
        Option_DrawAnimCell(0xf0, 0x10, 0x11, 0);
    }
    if (sOptionSaveSlotBlocks[0] != -1) {
        Option_DrawAnimCell(0x98, 0x48, Option_IsButtonPressed(6) + 1, 1);
    }
    if (sOptionSaveSlotBlocks[1] != -1) {
        Option_DrawAnimCell(0x98, 0x78, Option_IsButtonPressed(7) + 1, 1);
    }
    if (sOptionSaveSlotBlocks[2] != -1) {
        Option_DrawAnimCell(0x98, 0xa8, Option_IsButtonPressed(8) + 1, 1);
    }
    Option_DrawAnimCell(0xd8, 0x48, Option_IsButtonPressed(9) + 3, 1);
    Option_DrawAnimCell(0xd8, 0x78, Option_IsButtonPressed(10) + 3, 1);
    Option_DrawAnimCell(0xd8, 0xa8, Option_IsButtonPressed(11) + 3, 1);
    if (sOptionWork.mode == 0x20) {
        if (sOptionWork.unk_85C_21 != 0) {
            Option_DrawAnimCell(0x80, 0x83, 0x51, 0);
        } else {
            Option_DrawAnimCell(0x50, 0x78, Option_IsButtonPressed(0x29) + 0x28, 0);
            Option_DrawAnimCell(0xb0, 0x78, Option_IsButtonPressed(0x2a) + 0x2a, 0);
        }
    }
    for (i = 0; i < 3; i++) {
        if (sOptionSaveSlotBlocks[i] != -1) {
            Option_DrawTimeHms(0x28, i * 0x30 + 0x40, sOptionSaveHeaders[i].hours, sOptionSaveHeaders[i].minutes,
                               sOptionSaveHeaders[i].seconds);
            if (sOptionSaveHeaders[i].unk_8_27 != 0) {
                Option_DrawAnimCell(0xc4, i * 0x30 + 0x36, 0x52, 1);
            }
        } else {
            for (j = 0; j < 16; j++) {
                sprite = &sOptionSaveSlotTextSprites[j];
                GetPos(sprite, &px, &py);
                Option_PushOam(sOptionWork.slotTextTile + px, py + i * 0x30 + 0x3c, GetPltt(sprite), GetCharName(sprite),
                               GetEffect(sprite), GetShape(sprite), 1, 0);
            }
        }
    }
    Option_CopyMainOam(0, 0x400);
    if (sOptionWork.flag != 0) {
        sOptionWork.flag = 0;
        Option_DrawSaveSlotTexts(0);
    }
}
