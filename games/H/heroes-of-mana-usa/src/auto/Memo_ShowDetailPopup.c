#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
#include "ov117_state.h"

void Memo_FadeOut(s32, s32);
void Memo_SyncScreenRegisters(void);
void G2x_SetBlendBrightness_(void *, s32, s32);
void GXx_SetMasterBrightness_(void *, s32);
void *G2S_GetBG2ScrPtr(void);
void *G2_GetBG2ScrPtr(void);
void MIi_CpuCopy16(void *, void *, s32);
void Memo_SetBgPriorities(s32, s32, s32, s32, s32);
void Memo_DrawHelpTextBg(s32, s32, s32, s32, s32);
void Memo_DrawTextBg13(s32, s32, s32, s32, s32);
void Memo_DrawItemNameBg(s32, s32, s32, s32, s32);
void Memo_DrawTextBg05(s32, s32, s32, s32, s32);
void Memo_DrawTextBg04(s32, s32, s32, s32, s32);
void Memo_DrawSubScreen(void);
void VBlankIntrWaitInGame(void);
s32 Memo_GetCategoryHelpTextId(s32);
void Memo_WaitTap(s32);
void G2x_SetBlendAlpha_(void *, s32, s32, s32, s32);
void Memo_FadeIn(s32, s32);

extern MemoWork sMemoWork;
extern MemoMonsterRowRaw sMemoMonsterList[];
extern MemoMonsterPage sMemoMonsterPage;

extern MemoBgPriorities sMemoBgPriorities;

void Memo_ShowDetailPopup(s32 detailId, u32 detailKind) {
    u8 *unitParam;

    Memo_FadeOut(-6, 2);
    Memo_SyncScreenRegisters();
    *(s16 *) REG_DB_BLDCNT_ADDR = 0;
    G2x_SetBlendBrightness_((void *) REG_DB_BLDCNT_ADDR, 0x1b, -6);
    GXx_SetMasterBrightness_((void *) REG_DB_MASTER_BRIGHT_ADDR, 0);
    *(u32 *) REG_DB_DISPCNT_ADDR = (*(u32 *) REG_DB_DISPCNT_ADDR & ~0x1f00) | 0x1b00;
    MIi_CpuCopy16(sMemoWork.screenBuffer6, (u8 *) G2S_GetBG2ScrPtr() + 0x800, 0x800);
    Memo_SetBgPriorities(1, 1, 1, 0, 3);
    sMemoWork.bgTileSub = 0x2a0;
    if (sMemoMonsterPage.currentIndex != -1) {
        unitParam = ((u8 *) gGameData->unitParams) + 8 + (sMemoMonsterList[sMemoMonsterPage.currentIndex].id << 5);
    }
    switch (detailKind) {
        case 0:
            Memo_DrawHelpTextBg(2, 8, detailId, 1, 7);
            break;
        case 1:
            Memo_DrawTextBg13(2, 8, *(u16 *) (unitParam + 8), 1, 7);
            break;
        case 2:
            Memo_DrawTextBg13(2, 8, *(u16 *) (unitParam + 0xa), 1, 7);
            break;
        case 3:
            Memo_DrawItemNameBg(2, 8, detailId, 1, 7);
            Memo_DrawTextBg05(2, 0xa, detailId, 1, 7);
            Memo_DrawTextBg04(2, 0xc, detailId, 1, 7);
            break;
        case 4:
            sMemoBgPriorities.subPriorities = (sMemoBgPriorities.subPriorities & ~0xff) | 1;
            Memo_DrawSubScreen();
            Memo_SetBgPriorities(1, 1, 2, 0, 3);
            VBlankIntrWaitInGame();
            sMemoWork.bgTileSub = 0x2a0;
            Memo_DrawHelpTextBg(2, 8, Memo_GetCategoryHelpTextId(detailId), 1, 7);
            break;
    }
    *(u32 *) REG_DB_DISPCNT_ADDR = (*(u32 *) REG_DB_DISPCNT_ADDR & ~0x1f00) | 0x1f00;
    Memo_WaitTap(0);
    Memo_SyncScreenRegisters();
    GXx_SetMasterBrightness_((void *) REG_DB_MASTER_BRIGHT_ADDR, -6);
    G2x_SetBlendBrightness_((void *) REG_DB_BLDCNT_ADDR, 0x1b, 0);
    G2x_SetBlendAlpha_((void *) REG_DB_BLDCNT_ADDR, 4, 8, 9, 0xe);
    sMemoBgPriorities.subBg0Priority = 0;
    Memo_DrawSubScreen();
    Memo_SetBgPriorities(1, 0, 1, 2, 3);
    *(u32 *) REG_DB_DISPCNT_ADDR = (*(u32 *) REG_DB_DISPCNT_ADDR & ~0x1f00) | 0x1f00;
    {
        u8 *screen = G2S_GetBG2ScrPtr();
        MIi_CpuCopy16(G2_GetBG2ScrPtr(), screen + 0x800, 0x800);
    }
    Memo_FadeIn(-6, 2);
    sMemoWork.subDirty = 1;
}
