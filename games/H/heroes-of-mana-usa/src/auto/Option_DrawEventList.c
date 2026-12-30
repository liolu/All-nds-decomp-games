#include "m2c.h"
#include "ov115_state.h"

void Option_DrawAnimCell(s32, s32, s32, s32);
void Option_DrawNumberSprites(u32, s32, s32, s32, s32, s32, s32);
void Option_PushOam(s32, s32, s32, s32, s32, s32, s32, s32);

extern OptionOamEntry sOptionEventNameSprites[12][8];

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

void Option_DrawEventList(void) {
    u32 i;
    s32 j;
    s32 y;
    s32 palette;
    u32 px;
    s32 py;
    OptionOamEntry *sprite;

    for (i = 0; i < sOptionEventList.isScrolling + 6; i++) {
        if (sOptionEventList.cells[sOptionEventList.topRow + i].shown == 0) {
            continue;
        }
        y = sOptionEventScrollBase.scrollOffset + 0x30 + i * 0x18;
        if (sOptionEventList.cells[sOptionEventList.topRow + i].isNew != 0) {
            Option_DrawAnimCell(0x12, y + 10, 0x53, 1);
        }
        if (sOptionEventList.cells[sOptionEventList.topRow + i].eventNumber < 100) {
            Option_DrawNumberSprites(sOptionEventList.cells[sOptionEventList.topRow + i].eventNumber, 0xe, y + 2, 2, 0, 1,
                                     sOptionEventList.cells[sOptionEventList.topRow + i].sel * 10 + 0x30);
        } else {
            Option_DrawNumberSprites(sOptionEventList.cells[sOptionEventList.topRow + i].eventNumber, 10, y + 2, 3, 0, 1,
                                     sOptionEventList.cells[sOptionEventList.topRow + i].sel * 10 + 0x30);
        }
        if (sOptionEventList.cells[sOptionEventList.topRow + i].sel != 0) {
            palette = 0xd;
        } else {
            palette = 0xf;
        }
        for (j = 0; j < 6; j++) {
            sprite = &sOptionEventNameSprites[(s32) (sOptionEventList.topRow + i) % 12][j];
            GetPos(sprite, &px, &py);
            Option_PushOam(px + 0x20, py + y - 4, palette, GetCharName(sprite), GetEffect(sprite), GetShape(sprite), 1, 0);
        }
        Option_DrawAnimCell(0x76, y + 2, sOptionEventList.cells[sOptionEventList.topRow + i].sel + 0x2e, 1);
    }
}
