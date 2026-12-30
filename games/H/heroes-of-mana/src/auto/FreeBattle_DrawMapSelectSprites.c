#include "m2c.h"
#include "ov120_state.h"

typedef struct {
    u32 count : 8;
    u32 rest : 24;
} OamCursorView;
typedef struct {
    u8 pad[7];
    u8 grade;
    u8 pad8[4];
} RankEntryView;
typedef struct {
    u32 attr01;
    u32 attr2;
} OamCopyView;
extern FreeBattleRecord *sFreeBattleRecords;
extern RankEntryView *sFreeBattleRankEntries;
extern FreeBattleTextSprite sFreeBattleMapTitleSprites[];
extern FreeBattleTextSprite sFreeBattleMapNameSprites[];
extern FreeBattleTextSprite sFreeBattleMapDescSprites[];
extern OamCopyView data_ov120_020f46ec[];
extern u8 data_ov120_020f4244[];
extern OamCursorView data_ov120_020f50f0;
extern FreeBattleSpritePos gFreeBattleSpritePosTable[];
extern FreeBattleMapParam gFreeBattleMapParamTable[];
extern void FreeBattle_ClearOamBuffer(void);
extern void FreeBattle_DrawSprite(s32, s32, s32, s32);
extern s32 FreeBattle_IsButtonHighlighted(s32);
extern void FreeBattle_PushOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);
extern void FreeBattle_CopyMainOam(s32, s32);
extern void MIi_CpuCopy16(const void *, void *, u32);

static inline void GetPos(const FreeBattleTextSprite *oam, u32 *x, u32 *y) {
    *x = (oam->attr01 & 0x01ff0000) >> 16;
    *y = oam->attr01 & 0x000000ff;
}
static inline s32 GetEffect(const FreeBattleTextSprite *oam) {
    s32 effect;
    effect = oam->attr01 & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->attr01 & 0x30000000);
}
static inline s32 GetShape(const FreeBattleTextSprite *oam) {
    return oam->attr01 & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const FreeBattleTextSprite *oam) {
    return oam->attr2 & 0x03ff;
}

void FreeBattle_DrawMapSelectSprites(void) {
    s32 i;
    s32 star;
    FreeBattleTextSprite *name;
    FreeBattleTextSprite *desc;
    s32 mapIndex;
    FreeBattleTextSprite *title;
    u32 x;
    u32 y;
    ((u32 *) &sFreeBattleWork)[0] = 1;
    ((u32 *) &sFreeBattleWork)[2] = 1;
    FreeBattle_ClearOamBuffer();
    if (((sFreeBattleWork.inputFlags << 15) >> 31) == 0) {
        FreeBattle_DrawSprite(0xF0, 0x10, 0x11, 1);
    }
    FreeBattle_DrawSprite(0xD4, 0x14, FreeBattle_IsButtonHighlighted(6) + 0x35, 1);
    FreeBattle_DrawSprite(0xD0, 0xA8, FreeBattle_IsButtonHighlighted(0x15) + 7, 1);
    if (((sFreeBattleWork.inputFlags << 10) >> 31) != 0) {
        FreeBattle_DrawSprite(0x80, 0x88, FreeBattle_IsButtonHighlighted(0x16) + 0x54, 0);
        FreeBattle_DrawSprite(0xC8, 0x88, FreeBattle_IsButtonHighlighted(0x17) + 0x56, 0);
    }
    if (sFreeBattleMapSelect.selectedRecord != -1 && sFreeBattleRecords[sFreeBattleMapSelect.selectedRecord].used) {
        FreeBattle_DrawSprite(0x48, 0x30, sFreeBattleRankEntries[sFreeBattleMapSelect.selectedRecord].grade + 0x3D, 1);
    }
    mapIndex = sFreeBattleRecords[sFreeBattleMapSelect.selectedRecord].mapId - 0x32;
    if (sFreeBattleMapSelect.selectedRecord != -1 && sFreeBattleRecords[sFreeBattleMapSelect.selectedRecord].unk_10_31) {
        FreeBattle_DrawSprite(0xBC, 0x2E, 0x43, 1);
    }
    for (i = 0, title = sFreeBattleMapTitleSprites; i < 8; i++, title++) {
        GetPos(title, &x, &y);
        FreeBattle_PushOamEntry(sFreeBattleMapSelect.titleTextTile + x + 0x40, y + 0x10, 0xF, GetCharName(title),
                                GetEffect(title), GetShape(title), 1, 0);
    }
    for (i = 0, name = sFreeBattleMapNameSprites; i < 8; i++, name++) {
        GetPos(name, &x, &y);
        FreeBattle_PushOamEntry(sFreeBattleMapSelect.nameTextTile + x + 0x80, y + 0x5B, 0xF, GetCharName(name),
                                GetEffect(name), GetShape(name), 1, 0);
    }
    for (i = 0, desc = sFreeBattleMapDescSprites; i < 8; i++, desc++) {
        GetPos(desc, &x, &y);
        FreeBattle_PushOamEntry(sFreeBattleMapSelect.descTextTile + x + 0x98, y + 0x73, 0xD, GetCharName(desc),
                                GetEffect(desc), GetShape(desc), 1, 0);
    }
    if (sFreeBattleMapSelect.previewLoaded) {
        MIi_CpuCopy16(data_ov120_020f4244, &data_ov120_020f46ec[(sFreeBattleWork.inputFlags << 24) >> 24],
                      sFreeBattleMapSelect.unk_18 << 3);
        data_ov120_020f50f0.count += sFreeBattleMapSelect.unk_18;
    }
    for (star = 0; star < 5; star++) {
        if (star <= gFreeBattleMapParamTable[mapIndex].starCount) {
            FreeBattle_DrawSprite(gFreeBattleSpritePosTable[star + 9].x, gFreeBattleSpritePosTable[star + 9].y,
                                  gFreeBattleSpritePosTable[star + 9].frame + 1, 1);
        } else {
            FreeBattle_DrawSprite(gFreeBattleSpritePosTable[star + 9].x, gFreeBattleSpritePosTable[star + 9].y,
                                  gFreeBattleSpritePosTable[star + 9].frame, 1);
        }
    }
    FreeBattle_DrawSprite(0x1C, 0x60, FreeBattle_IsButtonHighlighted(0x13) + 0x37, 1);
    FreeBattle_DrawSprite(0xE4, 0x60, FreeBattle_IsButtonHighlighted(0x14) + 0x39, 1);
    FreeBattle_DrawSprite(0x80, 0x78, 0x3B, 1);
    FreeBattle_DrawSprite(0x80, 0x90, 0x3C, 1);
    FreeBattle_CopyMainOam(0, 0x400);
    if (((sFreeBattleWork.inputFlags << 14) >> 31) != 0) {
        sFreeBattleWork.inputFlags &= ~0x20000;
    }
}
