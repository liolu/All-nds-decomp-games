#include "game_state.h"
#include "m2c.h"
#include "ov120_state.h"

void GX_SetBankForBG(s32);
void FreeBattle_ClearVideo(void);
void FreeBattle_InitVideo(void);
s32 FreeBattle_AllocBuffers(void);
void FreeBattle_LoadGraphics(void);
void FreeBattle_InitMenuState(void);
void FreeBattle_DrawMainScreenByMode(void);
void FreeBattle_DrawSubScreenByMode(void);
void FreeBattle_FadeIn(s32, s32);
s32 FreeBattle_RunMenuLoop(void);
void FreeBattle_FadeOut(s32, s32);
void FreeBattle_FreeBuffers(void);

s32 FreeBattle_Run(void) {
    s32 r4;
    s32 i;
    u32 acc;

    FreeBattle_ClearVideo();
    FreeBattle_InitVideo();
    if (FreeBattle_AllocBuffers() != 1) {
        return -1;
    }
    FreeBattle_LoadGraphics();
    sFreeBattleWork.inputFlags &= ~0x1000000;
    sFreeBattleWork.unk_A14_22 = 0;
    FreeBattle_InitMenuState();
    i   = 0;
    acc = 0;
    do {
        acc |= gGameData->save->freeBattleBits[i];
        i++;
    } while (i < 2);
    if (acc == 0) {
        r4 = -1;
    } else {
        FreeBattle_DrawMainScreenByMode();
        FreeBattle_DrawSubScreenByMode();
        FreeBattle_FadeIn(-16, 3);
        r4 = FreeBattle_RunMenuLoop();
        FreeBattle_FadeOut(-16, 3);
    }
    FreeBattle_FreeBuffers();
    FreeBattle_ClearVideo();
    GX_SetBankForBG(1);
    return r4;
}
