/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
#include "ov117_state.h"

void MIi_CpuClear32();
s32 MIi_CpuCopy16();
void MIi_CpuCopy32(const void *src, void *dest, u32 size);
static inline void MI_CpuCopy32(const void *src, void *dest, u32 size) {
    MIi_CpuCopy32(src, dest, size);
}
s32 G2_GetBG0ScrPtr();
s32 G2S_GetBG0ScrPtr();
s32 G2S_GetBG1ScrPtr();
s32 G2S_GetBG0CharPtr();
s32 VBlankIntrWaitInGame();
s32 Memo_SetBgPriorities();
s32 Memo_LoadMissionPicture();
s32 Memo_LoadCharacterPortrait();
s32 Memo_LoadMonsterSprite();
s32 Memo_ResetScrollState();
s32 Memo_BuildMonsterList();
s32 Memo_BuildTopicList();
s32 Memo_BuildCharacterList();
s32 Memo_BuildMissionList();
s32 Memo_FreeMonsterSprite();
s32 Memo_FreeCharacterPortrait();
s32 Memo_BuildCharacterOam();
s32 Memo_ClearSpriteSet16();
s32 Memo_ClearStatOam();
s32 Memo_RedrawMissionNames();
s32 Memo_RedrawCharacterNames();
s32 Memo_RedrawMonsterNames();
s32 Memo_RedrawTopicNames();
s32 Memo_DrawMissionStatsTable();
s32 Memo_DrawRewardNames();
s32 Memo_DrawMissionTabTitle();
s32 Memo_DrawCharacterTabTitle();
s32 Memo_DrawTopicTabTitle();
s32 Memo_DrawMonsterTabTitle();
s32 Memo_DrawEmptySubScreen();
s32 Memo_DrawMissionListScreen();
s32 Memo_DrawCharacterDetail();
s32 Memo_DrawCharacterListScreen();
s32 Memo_DrawTopicDetail();
s32 Memo_DrawTopicListScreen();
s32 Memo_DrawMonsterDetail();
s32 Memo_DrawMonsterListScreen();
s32 Memo_DrawMainScreen();
s32 Memo_DrawSubScreen();
s32 Memo_ClearStatTextOam();
s32 Memo_ClearListTextOam();
s32 Memo_CloseOtherDetails();
s32 Memo_ClearAllListMarks();
s32 Memo_SortList();
s32 Memo_DrawTextBg0C();
s32 Memo_DrawTextObj0C();
s32 Memo_DrawNameObj();
s32 Memo_DrawNameObjLong();
s32 Memo_DrawNameObjType4();
s32 Memo_DrawTextObj0E();
s8 Memo_DrawTextBgPlain02();
s32 Memo_DrawTextObj0D();
s8 Memo_DrawDescriptionBg();
s8 Memo_DrawTextBgPlain01();
s32 Memo_DrawTextBgPlain04();
extern MemoDescriptionPage sMemoDescriptionPage;
extern M2C_UNK sMemoDescriptionScroll;
extern MemoTopicText sMemoTopicText;
extern M2C_UNK data_ov117_020f0f70;
extern MemoMissionList sMemoMissionList;
extern MemoCharacterView sMemoCharacterView;
extern MemoRankAnim sMemoRankAnim;
extern MemoTopicRowRaw sMemoTopicList[];
extern MemoTopicRowRaw sMemoCharacterList[];
extern MemoCharacterPage sMemoCharacterPage;
extern MemoWork sMemoWork;
extern M2C_UNK data_ov117_020f27f4;
extern M2C_UNK gMemoStatsOamLayout;
extern MemoTopicRowRaw sMemoMonsterList[];
extern MemoMonsterPage sMemoMonsterPage;

void Memo_OpenCurrentPage(void) {
    u8 *vram;
    s32 bgScr;
    s32 bgScr4;
    s32 copySize6;
    s32 savedTileCount;
    s32 copySize;
    s32 copySize2;
    s32 copySize3;
    s32 bgScr2;
    s32 copySize4;
    s32 bgScr3;
    s32 copySize5;
    s32 tileRow;
    s32 i;
    u32 tabMode;
    u32 listDrawn;
    u32 listDrawn2;
    u32 listDrawn3;
    u32 spriteLoaded;
    u16 *monsterData;
    u16 *monsterData2;

    Memo_SetBgPriorities(1, 0, 1, 2, 3);
    tabMode = GET_BITS(sMemoWork.flags, 8, 16);
    switch (tabMode) {                              /* irregular */
        case 0x7:
            Memo_CloseOtherDetails();
            sMemoRankPage.loaded        = 0;
            sMemoMissionPage.loaded     = 0;
            sMemoDescriptionPage.loaded = 0;
            Memo_ClearAllListMarks();
            VBlankIntrWaitInGame();
            listDrawn = GET_BITS(sMemoMissionList.flags, 0, 1);
            if (listDrawn == 0) {
                Memo_ClearListTextOam(listDrawn);
                Memo_ClearStatTextOam();
                Memo_BuildMissionList();
                Memo_RedrawMissionNames(0, 0, 8);
                MIi_CpuClear32(0, G2_GetBG0ScrPtr() + 0x800, 0x800);
                Memo_DrawMissionTabTitle(0x20);
                MIi_CpuClear32(0, G2S_GetBG1ScrPtr(), 0x800);
                MIi_CpuClear32(0, G2S_GetBG0ScrPtr(), 0x1000);
                VBlankIntrWaitInGame();
                bgScr = G2_GetBG0ScrPtr();
                MI_CpuCopy32(G2_GetBG0ScrPtr() + 0x800, bgScr, 0x800);
                vram = (u8 *) HW_OBJ_VRAM;
                MI_CpuCopy32((void *) 0x06812A00, vram + 0xAA00, 0x3000);
                *(s32 *) REG_BG0OFS_ADDR = 0x1F4;
                Memo_DrawMissionListScreen();
                Memo_DrawEmptySubScreen();
                vram = (u8 *) HW_DB_OBJ_VRAM;
                MI_CpuCopy32(vram + 0x10000, vram, 0xD800);
                sMemoMissionList.flags = (sMemoMissionList.flags & ~1) | 1;
            }
            sMemoWork.flags |= 0x06000000;
            return;
        case 0x1:
            Memo_DrawMainScreen();
            Memo_CloseOtherDetails(GET_BITS(sMemoWork.flags, 8, 16));
            sMemoMissionList.flags &= ~1;
            Memo_ClearStatTextOam();
            sMemoWork.subDirty = 1;
            Memo_ResetScrollState(&sMemoDescriptionScroll);
            sMemoDescriptionPage.barY         = 0x38;
            sMemoDescriptionPage.barHeight    = 0x60;
            sMemoDescriptionPage.visibleLines = 8;
            sMemoDescriptionPage.linesPerStep = 1;
            sMemoDescriptionPage.stepHeight   = 0x10;
            sMemoDescriptionPage.scrollFlags  = (sMemoDescriptionPage.scrollFlags & ~0x3FC00) | 0x400;
            if (sMemoDescriptionPage.missionIndex != -1) {
                sMemoWork.bgTileSub = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                sMemoDescriptionPage.lineCount = Memo_DrawDescriptionBg(2, 5, sMemoDescriptionPage.missionIndex * 2, 2, 9, 0);
                sMemoWork.objTileSub           = 0x700;
                Memo_DrawTextObj0D(0x10, 0x10, (sMemoDescriptionPage.missionIndex * 2) - 1, 0, 1, &data_ov117_020f27f4);
                if (sMemoDescriptionPage.loaded == 0) {
                    sMemoDescriptionPage.loaded = 1;
                    sMemoMissionPage.loaded     = 0;
                    sMemoRankPage.loaded        = 0;
                }
                Memo_LoadMissionPicture(sMemoDescriptionPage.missionIndex);
                savedTileCount = sMemoWork.bgTileSub;
                Memo_DrawSubScreen();
                VBlankIntrWaitInGame();
                *(s32 *) REG_DB_BG0OFS_ADDR = 0;
                sMemoWork.bgTileSub         = savedTileCount;
                MI_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
                copySize = sMemoWork.bgTileSub << 5;
                MI_CpuCopy32((void *) 0x06808000, G2S_GetBG0CharPtr(), copySize);
            }
            sMemoWork.objTileSub = 0x6C0;
            Memo_DrawTextObj0D(0x10, 0x10, (sMemoDescriptionPage.missionIndex * 2) - 1, 0, 1, &data_ov117_020f27f4);
            return;
        case 0x2:
            Memo_DrawMainScreen();
            Memo_CloseOtherDetails(GET_BITS(sMemoWork.flags, 8, 16));
            sMemoMissionList.flags &= ~1;
            Memo_ClearStatTextOam();
            VBlankIntrWaitInGame();
            sMemoRankAnim.animFrame_s16         = 0;
            sMemoMissionPage.rewardAnimStep_s8  = 0;
            sMemoMissionPage.rewardAnimDelay_s8 = 0;
            if (sMemoMissionPage.missionIndex != -1) {
                sMemoWork.bgTileSub = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                Memo_DrawTextBg0C(3, 5, 0x12, 4, 9, 0);
                Memo_DrawTextBg0C(3, 0x15, 0x13, 4, 9, 0);
                Memo_DrawTextBg0C(0x13, 6, 0x14, 4, 9, 0);
                Memo_DrawTextBg0C(0x13, 0xC, 0x15, 4, 9, 0);
                Memo_DrawRewardNames(0xA0);
                *(u16 *) REG_DB_BG1CNT_ADDR = (*(u16 *) REG_DB_BG1CNT_ADDR & 0x43) | 0x204;
                VBlankIntrWaitInGame();
                MIi_CpuCopy16(sMemoWork.screenBuffer1, G2S_GetBG1ScrPtr(), 0x800);
                sMemoMissionPage.loaded     = 1;
                *(s32 *) REG_DB_BG0OFS_ADDR = 0x01FE0000;
                MI_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
                copySize2 = sMemoWork.bgTileSub << 5;
                MI_CpuCopy32((void *) 0x06808000, G2S_GetBG0CharPtr(), copySize2);
                Memo_DrawSubScreen();
                Memo_DrawRewardNames(0);
            }
            sMemoDescriptionPage.loaded = 0;
            sMemoRankPage.loaded        = 0;
            sMemoWork.subDirty          = 1;
            return;
        case 0x4:
            Memo_DrawMainScreen();
            Memo_CloseOtherDetails(GET_BITS(sMemoWork.flags, 8, 16));
            sMemoMissionList.flags &= ~1;
            VBlankIntrWaitInGame();
            Memo_ResetScrollState(&sMemoRankPage);
            sMemoRankPage.barY         = 0x38;
            sMemoRankPage.barHeight    = 0x60;
            sMemoRankPage.visibleLines = 6;
            sMemoRankPage.linesPerStep = 2;
            sMemoRankPage.stepHeight   = -0x18;
            sMemoRankPage.scrollFlags &= ~0x3FC00;
            sMemoRankPage.lineCount = 8;
            if (sMemoRankPage.missionIndex != -1) {
                Memo_ClearStatTextOam();
                sMemoWork.bgTileSub = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                i       = 0;
                tileRow = 6;
                do {
                    Memo_DrawTextBg0C(3, tileRow, i + 0x16, 4, 9, 0);
                    i += 1;
                    tileRow += 3;
                } while (i < 8);
                Memo_DrawMissionStatsTable(0, 9);
                sMemoWork.objTileSub = 0x760;
                Memo_DrawTextObj0C(0x10, 0x10, 0x11, 0, 1, &gMemoStatsOamLayout);
                *(u16 *) REG_DB_BG1CNT_ADDR = (u16) ((*(u16 *) REG_DB_BG1CNT_ADDR & 0x43) | 0x204);
                VBlankIntrWaitInGame();
                if (sMemoRankPage.loaded == 0) {
                    MIi_CpuCopy16(sMemoWork.screenBuffer2, G2S_GetBG1ScrPtr(), 0x800);
                    sMemoRankPage.loaded = 1;
                }
                MI_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
                copySize3 = sMemoWork.bgTileSub << 5;
                MI_CpuCopy32((void *) 0x06808000, G2S_GetBG0CharPtr(), copySize3);
                MIi_CpuCopy16(sMemoWork.bgCharBuffer, G2S_GetBG0CharPtr() + 0x7000, 0x800);
                Memo_SetBgPriorities(1, 0, 2, 2, 3);
                Memo_DrawSubScreen();
                sMemoWork.objTileSub = 0x740;
                Memo_DrawTextObj0C(0x10, 0x10, 0x11, 0, 1, &gMemoStatsOamLayout);
            }
            sMemoDescriptionPage.loaded = 0;
            sMemoMissionPage.loaded     = 0;
            sMemoWork.subDirty          = 1;
            return;
        case 0x8:
            Memo_CloseOtherDetails();
            Memo_ClearAllListMarks();
            VBlankIntrWaitInGame();
            sMemoCharacterView.flags &= ~0x20000;
            if (GET_BITS(sMemoCharacterPage.pageState, 8, 1) == 0) {
                Memo_ClearListTextOam();
                Memo_ClearStatTextOam();
                Memo_BuildCharacterList();
                Memo_SortList(GET_BITS(sMemoCharacterPage.pageState, 0, 8));
                Memo_RedrawCharacterNames(0, 0, 8);
                MIi_CpuClear32(0, G2_GetBG0ScrPtr() + 0x800, 0x800);
                Memo_DrawCharacterTabTitle(0x20);
                MIi_CpuClear32(0, G2S_GetBG1ScrPtr(), 0x800);
                MIi_CpuClear32(0, G2S_GetBG0ScrPtr(), 0x1000);
                VBlankIntrWaitInGame();
                bgScr2 = G2_GetBG0ScrPtr();
                MI_CpuCopy32(G2_GetBG0ScrPtr() + 0x800, bgScr2, 0x800);
                vram = (u8 *) HW_OBJ_VRAM;
                MI_CpuCopy32((void *) 0x06812A00, vram + 0xAA00, 0x3000);
                *(s32 *) REG_BG0OFS_ADDR = 0;
                Memo_DrawCharacterListScreen();
                Memo_DrawCharacterDetail();
                sMemoCharacterPage.pageState = (u16) (sMemoCharacterPage.pageState | 0x100);
            }
            Memo_FreeCharacterPortrait();
            sMemoWork.mainDirty = 1;
            return;
        case 0x10:
            Memo_DrawMainScreen();
            VBlankIntrWaitInGame();
            Memo_CloseOtherDetails(GET_BITS(sMemoWork.flags, 8, 16));
            Memo_ClearStatTextOam();
            if (sMemoCharacterPage.currentIndex != -1) {
                sMemoWork.bgTileSub = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                Memo_ResetScrollState(&sMemoCharacterView);
                sMemoCharacterView.barY         = 0x38;
                sMemoCharacterView.barHeight    = 0x60;
                sMemoCharacterView.visibleLines = 9;
                sMemoCharacterView.linesPerStep = 1;
                sMemoCharacterView.stepHeight   = 0x10;
                sMemoCharacterView.scrollFlags  = (sMemoCharacterView.scrollFlags & ~0x3FC00) | 0x400;
                sMemoCharacterView.lineCount    = Memo_DrawTextBgPlain01(
                    0xD, 6, GET_BITS(sMemoCharacterList[sMemoCharacterPage.currentIndex].unk_0, 3, 9), 0, 9, 0);
                sMemoWork.objTileSub = 0x550;
                Memo_DrawNameObjLong(0x10, 0x10, GET_BITS(sMemoCharacterList[sMemoCharacterPage.currentIndex].unk_0, 3, 9), 0,
                                     1, &data_ov117_020f27f4);
                if (GET_BITS(sMemoCharacterView.flags, 17, 1) == 0) {
                    VBlankIntrWaitInGame();
                    *(u16 *) REG_DB_BG1CNT_ADDR = (u16) ((*(u16 *) REG_DB_BG1CNT_ADDR & 0x43) | 0x204);
                    MIi_CpuCopy16(sMemoWork.screenBuffer3, G2S_GetBG1ScrPtr(), 0x800);
                    sMemoCharacterView.flags |= 0x20000;
                }
                VBlankIntrWaitInGame();
                MI_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
                copySize4 = sMemoWork.bgTileSub << 5;
                MI_CpuCopy32((void *) 0x06808000, G2S_GetBG0CharPtr(), copySize4);
                sMemoWork.objTileSub = 0x530;
                Memo_DrawNameObjLong(0x10, 0x10, GET_BITS(sMemoCharacterList[sMemoCharacterPage.currentIndex].unk_0, 3, 9), 0,
                                     1, &data_ov117_020f27f4);
                Memo_DrawCharacterDetail();
                VBlankIntrWaitInGame();
                Memo_LoadCharacterPortrait(GET_BITS(sMemoCharacterList[sMemoCharacterPage.currentIndex].unk_0, 3, 9));
                Memo_BuildCharacterOam(0x30, 0x58, 1, 1);
                Memo_DrawCharacterDetail();
            }
            sMemoWork.subDirty = 1;
            return;
        case 0x20:
            Memo_CloseOtherDetails();
            Memo_ClearAllListMarks();
            VBlankIntrWaitInGame();
            sMemoTopicText.flags &= ~1;
            listDrawn2 = GET_BITS(sMemoTopicPage.pageState, 8, 1);
            if (listDrawn2 == 0) {
                Memo_ClearListTextOam(listDrawn2);
                Memo_ClearStatTextOam();
                Memo_BuildTopicList();
                Memo_SortList(GET_BITS(sMemoTopicPage.pageState, 0, 8));
                Memo_RedrawTopicNames(0, 0, 8);
                MIi_CpuClear32(0, G2_GetBG0ScrPtr() + 0x800, 0x800);
                Memo_DrawTopicTabTitle(0x20);
                MIi_CpuClear32(0, G2S_GetBG1ScrPtr(), 0x800);
                MIi_CpuClear32(0, G2S_GetBG0ScrPtr(), 0x1000);
                VBlankIntrWaitInGame();
                bgScr3 = G2_GetBG0ScrPtr();
                MI_CpuCopy32(G2_GetBG0ScrPtr() + 0x800, bgScr3, 0x800);
                vram = (u8 *) HW_OBJ_VRAM;
                MI_CpuCopy32((void *) 0x06812A00, vram + 0xAA00, 0x3C00);
                *(s32 *) REG_BG0OFS_ADDR = 0x1F8;
                Memo_DrawTopicListScreen();
                Memo_DrawTopicDetail();
                sMemoTopicPage.pageState = (u16) (sMemoTopicPage.pageState | 0x100);
            }
            sMemoWork.mainDirty = 1;
            return;
        case 0x40:
            Memo_DrawMainScreen();
            Memo_CloseOtherDetails(GET_BITS(sMemoWork.flags, 8, 16));
            Memo_ClearStatTextOam();
            if (sMemoTopicPage.currentIndex != -1) {
                sMemoWork.bgTileSub = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                Memo_ResetScrollState(&sMemoTopicText);
                sMemoTopicText.barY         = 0x38;
                sMemoTopicText.barHeight    = 0x60;
                sMemoTopicText.visibleLines = 9;
                sMemoTopicText.linesPerStep = 1;
                sMemoTopicText.stepHeight   = 0x10;
                sMemoTopicText.scrollFlags  = (sMemoTopicText.scrollFlags & ~0x3FC00) | 0x400;
                sMemoTopicText.lineCount =
                    Memo_DrawTextBgPlain02(1, 6, GET_BITS(sMemoTopicList[sMemoTopicPage.currentIndex].unk_0, 3, 9), 0, 9, 0);
                sMemoWork.objTileSub = 0x570;
                Memo_DrawTextObj0E(0x10, 0x10, GET_BITS(sMemoTopicList[sMemoTopicPage.currentIndex].unk_0, 3, 9), 0, 1,
                                   &data_ov117_020f27f4);
                if (GET_BITS(sMemoTopicText.flags, 0, 1) == 0) {
                    VBlankIntrWaitInGame();
                    *(u16 *) REG_DB_BG1CNT_ADDR = (u16) ((*(u16 *) REG_DB_BG1CNT_ADDR & 0x43) | 0x204);
                    MIi_CpuCopy16(sMemoWork.screenBuffer4, G2S_GetBG1ScrPtr(), 0x800);
                    sMemoTopicText.flags = (sMemoTopicText.flags & ~1) | 1;
                }
                VBlankIntrWaitInGame();
                MI_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
                copySize5 = sMemoWork.bgTileSub << 5;
                MI_CpuCopy32((void *) 0x06808000, G2S_GetBG0CharPtr(), copySize5);
                Memo_DrawTopicDetail();
                sMemoWork.objTileSub = 0x530;
                Memo_DrawTextObj0E(0x10, 0x10, GET_BITS(sMemoTopicList[sMemoTopicPage.currentIndex].unk_0, 3, 9), 0, 1,
                                   &data_ov117_020f27f4);
            }
            sMemoWork.subDirty = 1;
            return;
        case 0x80:
            Memo_CloseOtherDetails();
            Memo_ClearAllListMarks();
            VBlankIntrWaitInGame();
            sMemoMonsterView.spriteLoaded = 0;
            listDrawn3                    = GET_BITS(sMemoMonsterPage.pageState, 8, 1);
            if (listDrawn3 == 0) {
                Memo_ClearListTextOam(listDrawn3);
                Memo_ClearStatTextOam();
                Memo_BuildMonsterList();
                Memo_SortList(GET_BITS(sMemoMonsterPage.pageState, 0, 8));
                Memo_RedrawMonsterNames(0, 0, 8);
                MIi_CpuClear32(0, G2_GetBG0ScrPtr() + 0x800, 0x800);
                Memo_DrawMonsterTabTitle(0x20);
                MIi_CpuClear32(0, G2S_GetBG1ScrPtr(), 0x800);
                MIi_CpuClear32(0, G2S_GetBG0ScrPtr(), 0x1000);
                VBlankIntrWaitInGame();
                bgScr4 = G2_GetBG0ScrPtr();
                MI_CpuCopy32(G2_GetBG0ScrPtr() + 0x800, bgScr4, 0x800);
                vram = (u8 *) HW_OBJ_VRAM;
                MI_CpuCopy32((void *) 0x06812A00, vram + 0xAA00, 0x3C00);
                *(s32 *) REG_BG0OFS_ADDR = 0x1F0;
                Memo_DrawMonsterListScreen();
                Memo_DrawMonsterDetail();
                vram = (u8 *) HW_DB_OBJ_VRAM;
                MI_CpuCopy32(vram + 0x10000, vram, 0xD800);
                sMemoMonsterPage.pageState = (u16) (sMemoMonsterPage.pageState | 0x100);
            }
            sMemoWork.mainDirty = 1;
            return;
        case 0x100:
            Memo_DrawMainScreen();
            Memo_CloseOtherDetails(GET_BITS(sMemoWork.flags, 8, 16));
            Memo_ClearStatTextOam();
            if (sMemoMonsterPage.currentIndex != -1) {
                Memo_ClearSpriteSet16();
                Memo_ClearStatOam(0);
                Memo_ClearStatOam(1);
                sMemoWork.bgTileSub = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                Memo_DrawTextBgPlain04(0xD, 0x10, GET_BITS(sMemoMonsterList[sMemoMonsterPage.currentIndex].unk_0, 3, 9), 0, 9,
                                       0);
                sMemoWork.objTileSub = 0x500;
                Memo_DrawNameObj(0x10, 0x10, GET_BITS(sMemoMonsterList[sMemoMonsterPage.currentIndex].unk_0, 3, 9), 0, 1,
                                 &data_ov117_020f27f4);
                monsterData = (u16 *) (((s32) gGameData->unitParams) + 8 +
                                       (GET_BITS(sMemoMonsterList[sMemoMonsterPage.currentIndex].unk_0, 3, 9) << 5));
                Memo_DrawNameObjType4(0x70, 0x42, monsterData[4], 4, 1, &sMemoMonsterView);
                Memo_DrawNameObjType4(0x70, 0x5A, monsterData[5], 4, 1, &data_ov117_020f0f70);
                spriteLoaded = GET_BITS(sMemoMonsterView.flags, 0, 1);
                if (spriteLoaded == 0) {
                    *(u16 *) REG_DB_BG1CNT_ADDR = (u16) ((*(u16 *) REG_DB_BG1CNT_ADDR & 0x43) | 0x204);
                    MIi_CpuCopy16(sMemoWork.screenBuffer5, G2S_GetBG1ScrPtr(), 0x800);
                    spriteLoaded           = &sMemoMonsterView;
                    sMemoMonsterView.flags = (sMemoMonsterView.flags & ~1) | 1;
                }
                VBlankIntrWaitInGame(spriteLoaded);
                MI_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
                copySize6 = sMemoWork.bgTileSub << 5;
                MI_CpuCopy32((void *) 0x06808000, G2S_GetBG0CharPtr(), copySize6);
                Memo_FreeMonsterSprite();
                Memo_DrawMonsterDetail();
                Memo_LoadMonsterSprite(GET_BITS(sMemoMonsterList[sMemoMonsterPage.currentIndex].unk_0, 3, 9));
                sMemoWork.objTileSub = 0x480;
                Memo_DrawNameObj(0x10, 0x10, GET_BITS(sMemoMonsterList[sMemoMonsterPage.currentIndex].unk_0, 3, 9), 0, 1,
                                 &data_ov117_020f27f4);
                monsterData2 = (u16 *) (((s32) gGameData->unitParams) + 8 +
                                        (GET_BITS(sMemoMonsterList[sMemoMonsterPage.currentIndex].unk_0, 3, 9) << 5));
                Memo_DrawNameObjType4(0x70, 0x42, monsterData2[4], 4, 1, &sMemoMonsterView);
                Memo_DrawNameObjType4(0x70, 0x5A, monsterData2[5], 4, 1, &data_ov117_020f0f70);
            }
            sMemoWork.subDirty = 1;
            /* fallthrough */
            return;
    }
}
