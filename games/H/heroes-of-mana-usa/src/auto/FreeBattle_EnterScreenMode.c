/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"
#include "ov120_state.h"

typedef struct {
    u32 used : 1;
    u32 unk_0_1 : 31;
} RecordUsedBit;

extern FreeBattleRecordScrollbar sFreeBattleMapScrollbar;
extern FreeBattleDetail sFreeBattleDetail;
extern FreeBattleRecord *sFreeBattleRecords;
extern FreeBattleMapParam gFreeBattleMapParamTable[];
extern FreeBattleDetailAnim sFreeBattleDetailAnim;
extern s32 sFreeBattleMapTitleSprites;
extern s32 sFreeBattleMapNameSprites;
extern s32 sFreeBattleMapDescSprites;
extern void *data_ov120_020f50d4[];

void MIi_CpuClear32(u32 v, void *dst, u32 size);
void MIi_CpuCopy16(const void *src, void *dst, u32 size);
void MIi_CpuCopy32(const void *src, void *dst, u32 size);
void *G2S_GetBG0ScrPtr(void);
void *G2_GetBG1ScrPtr(void);
void *G2S_GetBG1ScrPtr(void);
void *G2S_GetBG0CharPtr(void);
void VBlankIntrWaitInGame(void);
void FreeBattle_ResetScrollbar(FreeBattleRecordScrollbar *);
void FreeBattle_LoadPreviewAnim(s32);
void FreeBattle_BuildPreviewSprites(s32, s32, s32, s32);
void FreeBattle_DrawMessage(s32, s32, s32, s32, s32, s32);
s32 FreeBattle_DrawSpriteMessage(s32, s32, s32, s32, s32, void *);
s32 FreeBattle_DrawSpriteTextGroup22(s32, s32, s32, s32, s32, void *);
s32 FreeBattle_DrawSpriteTextGroup23(s32, s32, s32, s32, s32, void *);
RecordUsedBit *FreeBattle_GetRecord(s32);
void FreeBattle_GetRankEntry(s32);
void FreeBattle_DrawRecordNames(s32);
void FreeBattle_DrawResultVsBest(s32, s32);
void FreeBattle_DrawRecordDetails(s32, s32);
void FreeBattle_DrawMapSelectSprites(void);
void FreeBattle_DrawEmptySubScreen(void);
void FreeBattle_DrawMainScreenByMode(void);
void FreeBattle_DrawSubScreenByMode(void);
void FreeBattle_ClearRedrawFlags();
void FreeBattle_ClearSubTextSprites(void);
void FreeBattle_ClearMainTextSprites(void);

static inline void LoadObjChar(u32 size) {
    void *charBase = G2S_GetBG0CharPtr();
    MIi_CpuCopy32((void *) 0x06808000, charBase, size);
}
void FreeBattle_EnterScreenMode(void) {
    RecordUsedBit *record;
    s32 mapIndex;
    s32 i;
    s32 j;
    s32 textX;
    s32 screenMapNo;
    s32 textY;
    s32 k;

    switch (sFreeBattleWork.mode) {
        case 1:
            FreeBattle_ClearRedrawFlags();
            FreeBattle_ClearMainTextSprites();
            sFreeBattleRecordScrollbar.unk_14_0 = 0;
            sFreeBattleDetail.unk_2_0           = 0;
            VBlankIntrWaitInGame();
            if (sFreeBattleWork.unk_A14_22) {
                return;
            }
            if (!sFreeBattleMapSelect.unk_4_25) {
                MIi_CpuCopy16(sFreeBattleWork.screenMaps, G2_GetBG1ScrPtr(), 0x800);
                sFreeBattleMapSelect.unk_4_25 = 1;
            }
            mapIndex                           = sFreeBattleRecords[sFreeBattleMapSelect.selectedRecord].mapId - 0x32;
            sFreeBattleWork.objTileMain        = 0x48C;
            sFreeBattleMapSelect.titleTextTile = FreeBattle_DrawSpriteMessage(0, 0, 0x21, 0, 0, &sFreeBattleMapTitleSprites);
            sFreeBattleWork.objTileMain        = 0x4B0;
            sFreeBattleMapSelect.nameTextTile  = FreeBattle_DrawSpriteTextGroup22(
                0, 0, gFreeBattleMapParamTable[mapIndex].nameMessage, 0, 0, &sFreeBattleMapNameSprites);
            sFreeBattleWork.objTileMain       = 0x4D4;
            sFreeBattleMapSelect.descTextTile = FreeBattle_DrawSpriteTextGroup23(
                0, 0, gFreeBattleMapParamTable[mapIndex].descMessage, 0, 0, &sFreeBattleMapDescSprites);
            FreeBattle_LoadPreviewAnim(gFreeBattleMapParamTable[mapIndex].previewId);
            FreeBattle_BuildPreviewSprites(0x7F, 0x40, 1, 1);
            FreeBattle_DrawMapSelectSprites();
            sFreeBattleWork.objTileMain        = 0x420;
            sFreeBattleMapSelect.titleTextTile = FreeBattle_DrawSpriteMessage(0, 0, 0x21, 0, 0, &sFreeBattleMapTitleSprites);
            sFreeBattleWork.objTileMain        = 0x444;
            sFreeBattleMapSelect.nameTextTile  = FreeBattle_DrawSpriteTextGroup22(
                0, 0, gFreeBattleMapParamTable[mapIndex].nameMessage, 0, 0, &sFreeBattleMapNameSprites);
            sFreeBattleWork.objTileMain       = 0x468;
            sFreeBattleMapSelect.descTextTile = FreeBattle_DrawSpriteTextGroup23(
                0, 0, gFreeBattleMapParamTable[mapIndex].descMessage, 0, 0, &sFreeBattleMapDescSprites);
            if (sFreeBattleWork.prev == 4) {
                sFreeBattleWork.mode = 4;
            } else {
                sFreeBattleWork.mode = 2;
            }
            break;
        case 2:
        case 8:
            record = FreeBattle_GetRecord(sFreeBattleDetail.selectedRecord);
            FreeBattle_GetRankEntry(sFreeBattleDetail.selectedRecord);
            FreeBattle_ClearRedrawFlags(sFreeBattleWork.mode);
            FreeBattle_ClearSubTextSprites();
            VBlankIntrWaitInGame();
            sFreeBattleDetailAnim.cntSigned_s16 = 0;
            sFreeBattleDetail.animStep_s8       = 0;
            sFreeBattleDetail.iconFrame_s8      = 0;
            if (sFreeBattleDetail.selectedRecord != -1 && record->used) {
                sFreeBattleWork.bgTileSub = 1;
                MIi_CpuClear32(0, (void *) 0x06810000, 0x1000);
                MIi_CpuClear32(0, (void *) 0x06808000, 0x20);
                FreeBattle_DrawMessage(3, 5, 0x12, 4, 9, 0);
                FreeBattle_DrawMessage(3, 0x15, 0x13, 4, 9, 0);
                FreeBattle_DrawMessage(0x13, 6, 0x14, 4, 9, 0);
                FreeBattle_DrawMessage(0x13, 0xC, 0x15, 4, 9, 0);
                FreeBattle_DrawRecordNames(0xA0);
                (*(volatile u16 *) REG_DB_BG1CNT_ADDR) = ((*(volatile u16 *) REG_DB_BG1CNT_ADDR) & 0x43) | 0x204;
                VBlankIntrWaitInGame();
                if (sFreeBattleWork.mode == 2) {
                    MIi_CpuCopy16(sFreeBattleWork.screenMap2, G2S_GetBG1ScrPtr(), 0x800);
                } else {
                    MIi_CpuCopy16(sFreeBattleWork.screenMap4, G2S_GetBG1ScrPtr(), 0x800);
                }
                sFreeBattleDetail.unk_2_0            = 1;
                *(volatile u32 *) REG_DB_BG0OFS_ADDR = 0x01FE0000;
                MIi_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
                LoadObjChar(sFreeBattleWork.bgTileSub << 5);
                FreeBattle_DrawSubScreenByMode();
                FreeBattle_DrawRecordNames(0);
                sFreeBattleWork.unk_A14_18 = 1;
                return;
            }
            MIi_CpuClear32(0, G2S_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear32(0, G2S_GetBG1ScrPtr(), 0x800);
            FreeBattle_DrawEmptySubScreen();
            break;
        case 4:
        case 16:
            FreeBattle_DrawMainScreenByMode();
            FreeBattle_ClearRedrawFlags(sFreeBattleWork.mode);
            VBlankIntrWaitInGame();
            FreeBattle_ResetScrollbar(&sFreeBattleRecordScrollbar);
            sFreeBattleRecordScrollbar.trackY      = 0x38;
            sFreeBattleRecordScrollbar.trackLength = 0x60;
            sFreeBattleRecordScrollbar.visibleRows = 6;
            sFreeBattleRecordScrollbar.scrollStep  = 2;
            sFreeBattleRecordScrollbar.rowOffset   = -0x18;
            sFreeBattleRecordScrollbar.scrollMode  = 1;
            sFreeBattleRecordScrollbar.totalRows   = 8;
            if (sFreeBattleRecordScrollbar.selectedRecord != -1) {
                FreeBattle_ClearSubTextSprites();
                sFreeBattleWork.bgTileSub = 1;
                MIi_CpuClear32(0, (void *) 0x06810000, 0x1000);
                MIi_CpuClear32(0, (void *) 0x06808000, 0x20);
                for (i = 0, j = 6; i < 8; i++, j += 3) {
                    FreeBattle_DrawMessage(3, j, i + 0x16, 4, 9, 0);
                }
                FreeBattle_DrawRecordDetails(0, 9);
                sFreeBattleWork.objTileSub = 0x668;
                if (sFreeBattleWork.mode == 4) {
                    textX       = 0x10;
                    screenMapNo = 5;
                } else {
                    textX       = 8;
                    screenMapNo = 7;
                }
                FreeBattle_DrawSpriteMessage(textX, 0x10, 0x11, 0, 1, &sFreeBattleTextSprites);
                (*(volatile u16 *) REG_DB_BG1CNT_ADDR) = ((*(volatile u16 *) REG_DB_BG1CNT_ADDR) & 0x43) | 0x204;
                VBlankIntrWaitInGame();
                if (!sFreeBattleRecordScrollbar.unk_14_0) {
                    MIi_CpuCopy16(data_ov120_020f50d4[screenMapNo], G2S_GetBG1ScrPtr(), 0x800);
                    sFreeBattleRecordScrollbar.unk_14_0 = 1;
                }
                MIi_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
                LoadObjChar(sFreeBattleWork.bgTileSub << 5);
                FreeBattle_DrawSubScreenByMode();
                sFreeBattleWork.objTileSub = 0x648;
                FreeBattle_DrawSpriteMessage(textX, 0x10, 0x11, 0, 1, &sFreeBattleTextSprites);
            }
            sFreeBattleWork.unk_A14_18 = 1;
            break;
        case 32:
            FreeBattle_DrawMainScreenByMode();
            FreeBattle_ClearRedrawFlags(sFreeBattleWork.mode);
            VBlankIntrWaitInGame();
            FreeBattle_ResetScrollbar(&sFreeBattleMapScrollbar);
            sFreeBattleMapScrollbar.trackY      = 0x38;
            sFreeBattleMapScrollbar.trackLength = 0x60;
            sFreeBattleMapScrollbar.visibleRows = 2;
            sFreeBattleMapScrollbar.scrollStep  = 2;
            sFreeBattleMapScrollbar.rowOffset   = -0x40;
            sFreeBattleMapScrollbar.scrollMode  = 1;
            sFreeBattleMapScrollbar.totalRows   = 8;
            FreeBattle_ClearSubTextSprites();
            sFreeBattleWork.bgTileSub = 1;
            MIi_CpuClear32(0, (void *) 0x06810000, 0x1000);
            MIi_CpuClear32(0, (void *) 0x06808000, 0x20);
            for (k = 0, textY = 0; k < 8; k++, textY += 8) {
                FreeBattle_DrawMessage(3, textY, k + 0x16, 4, 9, 0);
            }
            FreeBattle_DrawMessage(2, 3, 0x2B, 0, 9, 0);
            FreeBattle_DrawMessage(0x13, 3, 0x2C, 0, 9, 0);
            for (i = 1; i < 8; i++) {
                MIi_CpuCopy32((void *) 0x068100C0, (u16 *) 0x06810000 + (i * 0x100 + 0x60), 0x80);
            }
            FreeBattle_DrawResultVsBest(0, 9);
            sFreeBattleWork.objTileSub = 0x668;
            FreeBattle_DrawSpriteMessage(8, 0x10, 0x20, 0, 1, &sFreeBattleTextSprites);
            (*(volatile u16 *) REG_DB_BG1CNT_ADDR) = ((*(volatile u16 *) REG_DB_BG1CNT_ADDR) & 0x43) | 0x204;
            VBlankIntrWaitInGame();
            MIi_CpuCopy16(sFreeBattleWork.screenMap7, G2S_GetBG1ScrPtr(), 0x800);
            MIi_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
            LoadObjChar(sFreeBattleWork.bgTileSub << 5);
            FreeBattle_DrawSubScreenByMode();
            sFreeBattleWork.objTileSub = 0x648;
            FreeBattle_DrawSpriteMessage(8, 0x10, 0x20, 0, 1, &sFreeBattleTextSprites);
            break;
        case 64:
            FreeBattle_DrawMainScreenByMode();
            FreeBattle_ClearRedrawFlags(sFreeBattleWork.mode);
            VBlankIntrWaitInGame();
            FreeBattle_ClearSubTextSprites();
            sFreeBattleWork.bgTileSub = 1;
            MIi_CpuClear32(0, (void *) 0x06810000, 0x1000);
            MIi_CpuClear32(0, (void *) 0x06808000, 0x20);
            FreeBattle_DrawMessage(7, 0xE, 0x1E, 0, 9, 0);
            sFreeBattleWork.objTileSub = 0x668;
            FreeBattle_DrawSpriteMessage(0x2C, 0x10, 0x1F, 0, 1, &sFreeBattleTextSprites);
            (*(volatile u16 *) REG_DB_BG1CNT_ADDR) = ((*(volatile u16 *) REG_DB_BG1CNT_ADDR) & 0x43) | 0x204;
            VBlankIntrWaitInGame();
            MIi_CpuCopy16(sFreeBattleWork.screenMap8, G2S_GetBG1ScrPtr(), 0x800);
            MIi_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
            LoadObjChar(sFreeBattleWork.bgTileSub << 5);
            FreeBattle_DrawSubScreenByMode();
            sFreeBattleWork.objTileSub = 0x648;
            FreeBattle_DrawSpriteMessage(0x2C, 0x10, 0x1F, 0, 1, &sFreeBattleTextSprites);
            break;
        case 128:
            FreeBattle_DrawMainScreenByMode();
            FreeBattle_ClearRedrawFlags(sFreeBattleWork.mode);
            VBlankIntrWaitInGame();
            FreeBattle_ClearSubTextSprites();
            sFreeBattleWork.bgTileSub = 1;
            MIi_CpuClear32(0, (void *) 0x06810000, 0x1000);
            MIi_CpuClear32(0, (void *) 0x06808000, 0x20);
            sFreeBattleWork.objTileSub = 0x668;
            FreeBattle_DrawSpriteMessage(0x16, 0x10, 0x28, 0, 1, &sFreeBattleTextSprites);
            (*(volatile u16 *) REG_DB_BG1CNT_ADDR) = ((*(volatile u16 *) REG_DB_BG1CNT_ADDR) & 0x43) | 0x204;
            VBlankIntrWaitInGame();
            MIi_CpuCopy16(sFreeBattleWork.screenMap9, G2S_GetBG1ScrPtr(), 0x800);
            MIi_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
            LoadObjChar(sFreeBattleWork.bgTileSub << 5);
            FreeBattle_DrawSubScreenByMode();
            sFreeBattleWork.objTileSub = 0x648;
            FreeBattle_DrawSpriteMessage(0x16, 0x10, 0x28, 0, 1, &sFreeBattleTextSprites);
            break;
    }
}
