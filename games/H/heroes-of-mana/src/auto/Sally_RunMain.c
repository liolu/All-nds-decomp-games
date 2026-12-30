#include "game_state.h"
#include "m2c.h"
#include "ov112_state.h"
extern SallyParams sSallyParams;
extern void Sally_ClearVideo(void);
extern void Sally_InitVideo(void);
extern s32 Sally_AllocWorkBuffers(void);
extern void Sally_InitRandom(void);
extern void Sally_InitUnitAndItemLists(void);
extern void Sally_LoadBackgrounds(void);
extern void Sally_LoadUnitSlotSprites(void);
extern void Sally_RedrawMainScreen(void);
extern void Sally_DrawUnitStatusScreen(void);
extern void Sally_FadeIn(s32, s32, s32);
extern s32 Sally_MainLoop(void);
extern void Sally_FadeOut(s32, s32, s32);
extern void Sally_SaveChoicesAndFree(void);
extern void GX_SetBankForBG(s32);
s32 Sally_RunMain(u16 nationNo, u8 mode) {
    s32 result;
    sSallyParams.mode = mode;
    Sally_ClearVideo();
    Sally_InitVideo();
    if (Sally_AllocWorkBuffers() != 1) {
        return 1;
    }
    sSallyParams.nationIndex = nationNo;
    if (gGameData->nations[sSallyParams.nationIndex].used == 0) {
        return 1;
    }
    Sally_InitRandom();
    Sally_InitUnitAndItemLists();
    Sally_LoadBackgrounds();
    Sally_LoadUnitSlotSprites();
    Sally_RedrawMainScreen();
    Sally_DrawUnitStatusScreen();
    Sally_FadeIn(-16, 3, 2);
    result = Sally_MainLoop();
    Sally_FadeOut(-16, 3, 2);
    Sally_SaveChoicesAndFree();
    Sally_ClearVideo();
    GX_SetBankForBG(1);
    return result;
}
