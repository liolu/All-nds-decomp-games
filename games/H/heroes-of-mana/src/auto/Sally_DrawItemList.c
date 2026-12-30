#include "game_state.h"
#include "m2c.h"
#include "ov112_state.h"

void Sally_DrawAnimCell(s32, s32, s32, s32);
void Sally_PushOam(s32, s32, s32, s32, s32, s32, s32, s32);
void Sally_DrawNumberSprites(u32, s32, s32, s32, s32, s32, s32);
s32 Sally_IsItemRowMarked(s32);

extern SallyList sSallyList;
extern SallyRowNameOam sSallyRowNameOam[6][6];

static inline void GetPos(const SallyRowNameOam *oam, u32 *x, s32 *y) {
    *x = (oam->attr01 & 0x01ff0000) >> 16;
    *y = oam->attr01 & 0x000000ff;
}
static inline s32 GetEffect(const SallyRowNameOam *oam) {
    s32 effect;
    effect = oam->attr01 & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->attr01 & 0x30000000);
}
static inline s32 GetShape(const SallyRowNameOam *oam) {
    return oam->attr01 & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const SallyRowNameOam *oam) {
    return oam->attr2 & 0x03ff;
}

void Sally_DrawItemList(void) {
    s32 i;
    s32 j;
    s32 y;
    s32 c;
    u32 px;
    s32 py;
    SallyRowNameOam *e;

    for (i = 0; i < sSallyList.scrolling + 5; i++) {
        if (sSallyList.rows[i + sSallyList.firstRow].id == 0) {
            continue;
        }
        if (sSallyList.rows[i + sSallyList.firstRow].count == 0) {
            continue;
        }
        y = sSallyScroll.scroll + 0x28 + i * 0x18;
        if (sSallyList.pressedItemId == sSallyList.rows[i + sSallyList.firstRow].id) {
            c = 2;
        } else {
            c = 0xf;
        }
        if (sSallyList.rows[i + sSallyList.firstRow].id == 0xffff) {
            Sally_DrawAnimCell(0x80, y + 8, (sSallyList.pressedItemId == sSallyList.rows[i + sSallyList.firstRow].id) + 0x7f,
                               1);
            continue;
        }
        if (sSallyList.rows[i + sSallyList.firstRow].isNew != 0) {
            Sally_DrawAnimCell(0x28, y + 0x11, 0x61, 1);
        }
        for (j = 0; j < 4; j++) {
            e = &sSallyRowNameOam[(sSallyList.firstRow + i) % 6][j];
            GetPos(e, &px, &py);
            Sally_PushOam(px + 0x34, py + y + 2, c, GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
        }
        switch (gGameData->items->entries[sSallyList.rows[i + sSallyList.firstRow].id].slot) {
            case 1:
                if (sSallyList.pressedInfoRow == i + sSallyList.firstRow) {
                    Sally_DrawAnimCell(0x28, y + 8, 0x93, 1);
                    Sally_DrawAnimCell(0x28, y + 8, 0x9e, 1);
                } else {
                    Sally_DrawAnimCell(0x28, y + 8, 0x5e, 1);
                    Sally_DrawAnimCell(0x28, y + 8, 0x9d, 1);
                }
                break;
            case 2:
                if (sSallyList.pressedInfoRow == i + sSallyList.firstRow) {
                    Sally_DrawAnimCell(0x28, y + 8, 0x94, 1);
                    Sally_DrawAnimCell(0x28, y + 8, 0x9e, 1);
                } else {
                    Sally_DrawAnimCell(0x28, y + 8, 0x5f, 1);
                    Sally_DrawAnimCell(0x28, y + 8, 0x9d, 1);
                }
                break;
            case 3:
                if (sSallyList.pressedInfoRow == i + sSallyList.firstRow) {
                    Sally_DrawAnimCell(0x28, y + 8, 0x95, 1);
                    Sally_DrawAnimCell(0x28, y + 8, 0x9e, 1);
                } else {
                    Sally_DrawAnimCell(0x28, y + 8, 0x60, 1);
                    Sally_DrawAnimCell(0x28, y + 8, 0x9d, 1);
                }
                break;
        }
        if (sSallyList.pressedItemId == sSallyList.rows[i + sSallyList.firstRow].id) {
            Sally_DrawAnimCell(0xa4, y + 8, 0x71, 1);
            Sally_DrawNumberSprites(sSallyList.rows[i + sSallyList.firstRow].count, 0xac, y + 8, 2, 0, 1, 2);
        } else {
            Sally_DrawAnimCell(0xa4, y + 8, 0x66, 1);
            Sally_DrawNumberSprites(sSallyList.rows[i + sSallyList.firstRow].count, 0xac, y + 8, 2, 0, 1, 0);
        }
        Sally_DrawAnimCell(0xd0, y + 8, Sally_IsItemRowMarked(i + sSallyList.firstRow) + 0x37, 1);
        Sally_DrawAnimCell(0x6c, y + 8, (sSallyList.pressedItemId == sSallyList.rows[i + sSallyList.firstRow].id) + 0x33, 1);
    }
}
