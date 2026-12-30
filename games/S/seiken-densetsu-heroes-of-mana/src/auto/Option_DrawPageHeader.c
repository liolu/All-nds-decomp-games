#include "m2c.h"
#include "ov115_state.h"

void Option_DrawAnimCell(s32, s32, s32, s32);
s32 Option_IsPageTabActive(s32);
u32 Option_IsButtonPressed(u32);
s32 CheckSavePossible(void);
void Option_PushOam(s32, s32, s32, s32, s32, s32, s32, s32);

extern OptionWork sOptionWork;
extern OptionOamEntry sOptionHeaderTextSprites[];

static inline void GetPos(const OptionOamEntry *sprite, u32 *x, u32 *y) {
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

void Option_DrawPageHeader(void) {
    s32 i;
    OptionOamEntry *sprite;
    u32 px;
    u32 py;

    Option_DrawAnimCell(0x50, 8, 0x44, 0);
    if (sOptionWork.openType == 0) {
        Option_DrawAnimCell(0x6b, 0x14, Option_IsPageTabActive(0x18) + 0x12, 0);
    }
    Option_DrawAnimCell(0xd3, 0x14, Option_IsButtonPressed(3) + 0xf, 0);
    Option_DrawAnimCell(0x83, 0x14, Option_IsPageTabActive(0x40) + 0x2c, 0);
    Option_DrawAnimCell(0x9b, 0x14, Option_IsPageTabActive(4) + 0x14, 0);
    if (CheckSavePossible() != 0) {
        Option_DrawAnimCell(0xb3, 0x14, Option_IsPageTabActive(1) + 0x16, 0);
    }
    for (i = 0, sprite = sOptionHeaderTextSprites; i < 8; i++, sprite++) {
        GetPos(sprite, &px, &py);
        Option_PushOam(sOptionWork.headerTextTile + px, py, 0xf, GetCharName(sprite), GetEffect(sprite), GetShape(sprite), 1,
                       0);
    }
}
