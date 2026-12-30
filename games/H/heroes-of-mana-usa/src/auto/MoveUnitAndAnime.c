/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

extern void panelOpenRoutine(void);
extern void SetClearShipSortieTiming(void);
extern void Units_TickSlotCooldowns(void);
extern void animationAllP_Obj(s32);
extern void AnimationAllMap_Object(s32);
extern void FlyArmAllAnime(void);
extern void MoveScriptAlphaChgAll(void);
extern void MoveActionAllP_Obj(void);
extern void MakeHouseAndUnitInShip(void);
extern void ObjConsiderAll(void);
extern u16 WM_GetLinkLevel(void);
extern s32 CallTrsForMainLoop(void);
extern void CallOtherPersonProgramOnStandAlone(s32, s32, s32);
extern void GoAikyoEffect(void);
extern void AikyoEffect_DrawAndUpdateAll(s32);
extern void AikyoEffect_FlushVram(s32);

void MoveUnitAndAnime(s32 a, s32 b) {
    if (a != 0 && ((s32) (*(volatile u16 *) HW_BUTTON_XY_BUF & 0x8000) >> 15) == 1) {
        panelOpenRoutine();
    }
    SetClearShipSortieTiming();
    Units_TickSlotCooldowns();
    animationAllP_Obj(1);
    AnimationAllMap_Object(1);
    FlyArmAllAnime();
    MoveScriptAlphaChgAll();
    MoveActionAllP_Obj();
    MakeHouseAndUnitInShip();
    if (gBattle->isMultiplayer == 0 || gBattle->isChild == 0) {
        ObjConsiderAll();
    }
    if (gBattle->isMultiplayer != 0) {
        if (WM_GetLinkLevel() == 0) {
            gBattle->linkLostFrames += 1;
            if (gBattle->linkLostFrames >= 5) {
                gBattle->linkError = 1;
            }
        } else {
            gBattle->linkLostFrames = 0;
        }
    }
    if (CallTrsForMainLoop() == 0) {
        gBattle->linkError = 1;
    }
    if (gBattle->requestedScreen != 0 && gBattle->unk_4_3 == 0) {
        CallOtherPersonProgramOnStandAlone(gBattle->requestedScreen, gBattle->fadedInScreens, 1);
        gBattle->requestedScreen = 0;
    }
    GoAikyoEffect();
    AikyoEffect_DrawAndUpdateAll(b);
    AikyoEffect_FlushVram(b);
}
