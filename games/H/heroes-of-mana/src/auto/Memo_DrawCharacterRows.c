#include "m2c.h"
#include "ov117_state.h"

void Memo_DrawAnimSprite(s32, s32, s32, s32);
void Memo_DrawNumberSprites(u32, s32, s32, s32, s32, s32, s32);
void Memo_AddOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);

extern MemoCharacterList sMemoCharacterList;
extern MemoCharacterPage sMemoCharacterPage;
extern u8 data_ov117_020ee0f4[];
extern MemoRowNameOam sMemoRowNameOam[12][8];

static inline void GetPos(const MemoRowNameOam *oam, u32 *x, s32 *y) {
    *x = (oam->attr01 & 0x01ff0000) >> 16;
    *y = oam->attr01 & 0x000000ff;
}
static inline s32 GetEffect(const MemoRowNameOam *oam) {
    s32 effect;
    effect = oam->attr01 & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->attr01 & 0x30000000);
}
static inline s32 GetShape(const MemoRowNameOam *oam) {
    return oam->attr01 & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const MemoRowNameOam *oam) {
    return oam->attr2 & 0x03ff;
}

void Memo_DrawCharacterRows(void) {
    u32 i;
    s32 j;
    s32 y;
    s32 c;
    u32 px;
    s32 py;
    MemoRowNameOam *e;

    for (i = 0; i < sMemoCharacterList.hasScrollbar + 6; i++) {
        if (sMemoCharacterList.rows[sMemoCharacterList.firstRow + i].isValid == 0) {
            continue;
        }
        y = sMemoCharacterPage.scrollOffsetY + 0x30 + i * 0x18;
        if (sMemoCharacterList.rows[sMemoCharacterList.firstRow + i].isNew != 0) {
            Memo_DrawAnimSprite(0x28, y + 10, 10, 1);
        }
        if (sMemoCharacterList.rows[sMemoCharacterList.firstRow + i].number < 100) {
            Memo_DrawNumberSprites(sMemoCharacterList.rows[sMemoCharacterList.firstRow + i].number, 0x24, y + 2, 2, 0, 1,
                                   sMemoCharacterList.rows[sMemoCharacterList.firstRow + i].selected * 10 + 0x54);
        } else {
            Memo_DrawNumberSprites(sMemoCharacterList.rows[sMemoCharacterList.firstRow + i].number, 0x20, y + 2, 3, 0, 1,
                                   sMemoCharacterList.rows[sMemoCharacterList.firstRow + i].selected * 10 + 0x54);
        }
        Memo_DrawAnimSprite(0x3c, y + 2,
                            data_ov117_020ee0f4[sMemoCharacterList.rows[sMemoCharacterList.firstRow + i].id] +
                                sMemoCharacterList.rows[sMemoCharacterList.firstRow + i].selected,
                            1);
        if (sMemoCharacterList.rows[sMemoCharacterList.firstRow + i].selected != 0) {
            c = 0xb;
        } else {
            c = 0xf;
        }
        for (j = 0; j < 6; j++) {
            e = &sMemoRowNameOam[(s32) (sMemoCharacterList.firstRow + i) % 12][j];
            GetPos(e, &px, &py);
            Memo_AddOamEntry(px + 0x48, py + y - 4, c, GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
        }
        Memo_DrawAnimSprite(0x7c, y + 2, sMemoCharacterList.rows[sMemoCharacterList.firstRow + i].selected + 0x44, 1);
    }
}
