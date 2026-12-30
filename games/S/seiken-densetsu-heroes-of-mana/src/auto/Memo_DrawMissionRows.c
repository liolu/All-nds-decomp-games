#include "m2c.h"
#include "ov117_state.h"

typedef struct RowScrollView {
    u8 unk_0[0xe];
    s16 scrollOffsetY;
} RowScrollView;

void Memo_DrawAnimSprite(s32, s32, s32, s32);
void Memo_AddOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);

extern MemoMissionList sMemoMissionList;
extern RowScrollView sMemoMissionNameCache;
extern MemoMissionRank *sMemoBuffers;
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

void Memo_DrawMissionRows(void) {
    u32 i;
    s32 j;
    s32 y;
    s32 palette;
    u32 px;
    s32 py;
    MemoRowNameOam *entry;

    for (i = 0; i < sMemoMissionList.hasScrollbar + 6; i++) {
        if (sMemoMissionList.rows[sMemoMissionList.firstRow + i].isValid == 0) {
            continue;
        }
        y = sMemoMissionNameCache.scrollOffsetY + 0x30 + i * 0x18;
        if (sMemoMissionList.rows[sMemoMissionList.firstRow + i].isNew != 0) {
            Memo_DrawAnimSprite(0x28, y + 10, 10, 1);
        }
        if (sMemoMissionList.rows[sMemoMissionList.firstRow + i].missionId != 1 &&
            sMemoMissionList.rows[sMemoMissionList.firstRow + i].missionId != 0x65) {
            if (sMemoMissionList.rows[sMemoMissionList.firstRow + i].selected != 0) {
                Memo_DrawAnimSprite(0x28, y + 2, sMemoBuffers[sMemoMissionList.firstRow + i].overallRank + 0x73, 1);
                palette = 0xb;
            } else {
                Memo_DrawAnimSprite(0x28, y + 2, sMemoBuffers[sMemoMissionList.firstRow + i].overallRank + 0x35, 1);
                palette = 0xf;
            }
        } else if (sMemoMissionList.rows[sMemoMissionList.firstRow + i].selected != 0) {
            palette = 0xb;
        } else {
            palette = 0xf;
        }
        for (j = 0; j < 6; j++) {
            entry = &sMemoRowNameOam[(s32) (sMemoMissionList.firstRow + i) % 12][j];
            GetPos(entry, &px, &py);
            Memo_AddOamEntry(px + 0x34, py + y - 4, palette, GetCharName(entry), GetEffect(entry), GetShape(entry), 1, 0);
        }
        Memo_DrawAnimSprite(0x5c, y, sMemoMissionList.rows[sMemoMissionList.firstRow + i].selected + 0xb, 1);
        if (sMemoMissionList.rows[sMemoMissionList.firstRow + i].missionId != 1 &&
            sMemoMissionList.rows[sMemoMissionList.firstRow + i].missionId != 0x65) {
            Memo_DrawAnimSprite(0xa8, y + 2, 0x3b, 1);
            Memo_DrawAnimSprite(0xc0, y + 2, sMemoMissionList.rows[sMemoMissionList.firstRow + i].descriptionPressed + 0x31,
                                1);
            Memo_DrawAnimSprite(0xd8, y + 2, sMemoMissionList.rows[sMemoMissionList.firstRow + i].rankPressed + 0x33, 1);
        }
    }
}
