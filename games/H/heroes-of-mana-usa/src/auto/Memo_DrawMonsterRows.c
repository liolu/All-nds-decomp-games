#include "m2c.h"
#include "ov117_state.h"

typedef struct MonsterRow {
    u32 isNew : 1;
    u32 isValid : 1;
    u32 selected : 1;
    u32 id : 9;
    u32 number : 9;
    u32 unk_0_21 : 11;
    u32 unk_4;
} MonsterRow;
typedef struct MonsterListView {
    MonsterRow rows[481];
    u8 unk_F08[5];
    u8 firstRow;
    u8 unk_F0E[6];
    u32 pressedArrow : 8;
    u32 hasScrollbar : 1;
    u32 unk_F14_9 : 23;
} MonsterListView;

void Memo_DrawAnimSprite(s32, s32, s32, s32);
void Memo_DrawNumberSprites(u32, s32, s32, s32, s32, s32, s32);
void Memo_AddOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);

extern MonsterListView sMemoMonsterList;
extern MemoMonsterPage sMemoMonsterPage;
extern u8 data_ov117_020ee0d4[];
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

void Memo_DrawMonsterRows(void) {
    u32 i;
    s32 j;
    s32 y;
    s32 palette;
    u32 px;
    s32 py;
    MemoRowNameOam *entry;

    for (i = 0; i < sMemoMonsterList.hasScrollbar + 6; i++) {
        if (sMemoMonsterList.rows[sMemoMonsterList.firstRow + i].isValid == 0) {
            continue;
        }
        y = sMemoMonsterPage.scrollOffsetY + 0x30 + i * 0x18;
        if (sMemoMonsterList.rows[sMemoMonsterList.firstRow + i].isNew != 0) {
            Memo_DrawAnimSprite(0x28, y + 10, 10, 1);
        }
        if (sMemoMonsterList.rows[sMemoMonsterList.firstRow + i].number < 100) {
            Memo_DrawNumberSprites(sMemoMonsterList.rows[sMemoMonsterList.firstRow + i].number, 0x24, y + 2, 2, 0, 1,
                                   sMemoMonsterList.rows[sMemoMonsterList.firstRow + i].selected * 10 + 0x54);
        } else {
            Memo_DrawNumberSprites(sMemoMonsterList.rows[sMemoMonsterList.firstRow + i].number, 0x20, y + 2, 3, 0, 1,
                                   sMemoMonsterList.rows[sMemoMonsterList.firstRow + i].selected * 10 + 0x54);
        }
        Memo_DrawAnimSprite(0x3c, y + 2,
                            data_ov117_020ee0d4[sMemoMonsterList.rows[sMemoMonsterList.firstRow + i].id] +
                                sMemoMonsterList.rows[sMemoMonsterList.firstRow + i].selected,
                            1);
        if (sMemoMonsterList.rows[sMemoMonsterList.firstRow + i].selected != 0) {
            palette = 0xb;
        } else {
            palette = 0xf;
        }
        for (j = 0; j < 6; j++) {
            entry = &sMemoRowNameOam[(s32) (sMemoMonsterList.firstRow + i) % 12][j];
            GetPos(entry, &px, &py);
            Memo_AddOamEntry(px + 0x48, py + y - 4, palette, GetCharName(entry), GetEffect(entry), GetShape(entry), 1, 0);
        }
        Memo_DrawAnimSprite(0x7c, y + 2, sMemoMonsterList.rows[sMemoMonsterList.firstRow + i].selected + 0x44, 1);
    }
}
