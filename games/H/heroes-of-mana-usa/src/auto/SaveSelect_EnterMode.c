#include "m2c.h"
#include "ov114_state.h"

extern s32 sSaveSelectSlotBlocks[];
extern u8 gSaveSelectNameOamLayout[];

void *G2_GetBG1ScrPtr(void);
void *G2S_GetBG1ScrPtr(void);
void *G2_GetBG0ScrPtr(void);
void *G2S_GetBG0ScrPtr(void);
void *G2S_GetBG0CharPtr(void);
void MIi_CpuCopy16(void *, void *, s32);
void MIi_CpuCopy32(void *, void *, s32);
void MIi_CpuClear16(s32, void *, s32);
void MIi_CpuClear32(s32, void *, s32);
void VBlankIntrWaitInGame(void);
s32 SaveSelect_DrawScenarioSummary(s32, s32, s32, s32, s32, s32);
void SaveSelect_LoadScenarioPicture(s32);
void SaveSelect_DrawScenarioNameSprites(s32, s32, s32, s32, s32);
s32 SaveSelect_DrawMessageSprites(s32, s32, s32, s32, s32, void *);
void SaveSelect_DrawMessage(s32, s32, s32, s32, s32, s32);
void SaveSelect_DrawMainByMode(void);
void SaveSelect_DrawSubByMode(void);
void VBlankIntrWaitInGame(void);

void SaveSelect_EnterMode(void) {
    u32 st;
    u32 idx;
    s32 r4;
    s32 r5;
    s32 k;

    st = (sSaveSelectWork.bits_514 << 0xB) >> 0x18;
    switch (st) {
        case 1:
            MIi_CpuCopy16(sSaveSelectWork.screenBuffers_ptr, G2_GetBG1ScrPtr(), 0x800);
            sSaveSelectWork.bgTileSub = 1;
            MIi_CpuClear32(0, (void *) 0x06810000, 0x1000);
            MIi_CpuClear32(0, (void *) 0x06808000, 0x20);
            r4  = 0;
            idx = sSaveSelectWork.bits_518 >> 0x18;
            if (idx == 0xF || sSaveSelectSlotBlocks[idx] == -1) {
                MIi_CpuClear16(0, G2S_GetBG1ScrPtr(), 0x800);
                sSaveSelectWork.summaryLineCount = 0;
            } else {
                sSaveSelectWork.summaryLineCount = SaveSelect_DrawScenarioSummary(
                    2, 5, (*(u32 *) (((u8 *) sSaveSelectSlotHeaders) + idx * 0x10 + 4)) >> 0x18, 2, 9, 0);
                SaveSelect_LoadScenarioPicture(
                    (*(u32 *) (((u8 *) sSaveSelectSlotHeaders) + (sSaveSelectWork.bits_518 >> 0x18) * 0x10 + 4)) >> 0x18);
                sSaveSelectWork.objTileSub = 0x240;
                r4 = (*(u32 *) (((u8 *) sSaveSelectSlotHeaders) + (sSaveSelectWork.bits_518 >> 0x18) * 0x10 + 4)) >> 0x18;
                if (!(r4 & 1)) {
                    if (r4 != 0) {
                        r4 -= 1;
                    }
                }
                SaveSelect_DrawScenarioNameSprites(0x10, 0x10, r4, 0, 1);
            }
            sSaveSelectWork.objTileMain  = 0x280;
            sSaveSelectWork.labelCenterX = SaveSelect_DrawMessageSprites(0x84, 0, 7, 0, 0, gSaveSelectNameOamLayout);
            VBlankIntrWaitInGame();
            MIi_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
            r5 = sSaveSelectWork.bgTileSub << 5;
            MIi_CpuCopy32((void *) 0x06808000, G2S_GetBG0CharPtr(), r5);
            r5 = sSaveSelectWork.bgTileSub;
            SaveSelect_DrawMainByMode();
            SaveSelect_DrawSubByMode();
            sSaveSelectWork.bgTileSub = r5;
            idx                       = sSaveSelectWork.bits_518 >> 0x18;
            if (idx != 0xF && sSaveSelectSlotBlocks[idx] != -1) {
                sSaveSelectWork.objTileSub = 0x200;
                SaveSelect_DrawScenarioNameSprites(0x10, 0x10, r4, 0, 1);
            }
            sSaveSelectWork.mainDirty = 1;
            return;
        case 2:
            sSaveSelectWork.bits_518 = (sSaveSelectWork.bits_518 & ~0xFF000000) | 0x0F000000;
            MIi_CpuClear32(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear32(0, G2_GetBG1ScrPtr(), 0x800);
            MIi_CpuClear32(0, G2S_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear32(0, G2S_GetBG1ScrPtr(), 0x800);
            MIi_CpuCopy16(sSaveSelectWork.screenBuffers_ptr, G2_GetBG1ScrPtr(), 0x140);
            SaveSelect_DrawMessage(4, 2, 0x6E, 0, 0, 0x1C);
            return;
        default:
            return;
    }
}
