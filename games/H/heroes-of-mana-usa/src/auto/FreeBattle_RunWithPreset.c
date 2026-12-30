#include "m2c.h"
#include "ov120_state.h"

extern void GX_SetBankForBG(s32);
extern void MIi_CpuCopy16(void *, void *, s32);
extern void FreeBattle_ClearVideo();
extern void FreeBattle_InitVideo();
extern void FreeBattle_InitMenuState();
extern s32 FreeBattle_AllocBuffers();
extern void FreeBattle_FreeBuffers();
extern void FreeBattle_LoadGraphics();
extern void FreeBattle_FadeIn(s32, s32);
extern void FreeBattle_FadeOut(s32, s32);
extern s32 FreeBattle_RunMenuLoop();
extern void FreeBattle_DrawMainScreenByMode();
extern void FreeBattle_DrawSubScreenByMode();

s32 FreeBattle_RunWithPreset(void *preset, s32 option) {
    s32 result;
    u32 mapId2;

    FreeBattle_ClearVideo();
    FreeBattle_InitVideo();
    if (FreeBattle_AllocBuffers() != 1) {
        return -1;
    }
    if (preset != NULL) {
        MIi_CpuCopy16(preset, sFreeBattleResult, 0x14);
        sFreeBattleResult->bits_0 = (sFreeBattleResult->bits_0 & ~1) | 1;
        sFreeBattleResult->bits_0 |= 2;
        sFreeBattleResult->unk_10_30 = 0;
        sFreeBattleResult->bits_C |= 0x10000000;
        mapId2 = sFreeBattleResult->mapId;
        if (mapId2 < 0x32U || mapId2 > 0x5CU) {
            sFreeBattleResult->mapId = 0x32;
        }
    }
    FreeBattle_LoadGraphics();
    sFreeBattleWork.inputFlags = ((sFreeBattleWork.inputFlags | 0x400000) & ~0x01000000) | ((u32) (option << 0x1F) >> 7);
    FreeBattle_InitMenuState();
    FreeBattle_DrawMainScreenByMode();
    FreeBattle_DrawSubScreenByMode();
    FreeBattle_FadeIn(-0x10, 3);
    result = FreeBattle_RunMenuLoop();
    FreeBattle_FadeOut(-0x10, 3);
    FreeBattle_FreeBuffers();
    FreeBattle_ClearVideo();
    GX_SetBankForBG(1);
    return result;
}
