/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 OS_DestroyThread(void *);
s32 Sys_UnloadOverlayByIndex(s32);
s32 ReleaseRetryData();
s32 SetCarisumaSkillInShip();
s32 scscstParameterInit();

void ReleaseSenarioScript(void) {
    if ((gBattle->scenarioNo != -1) && (gBattle->activeScriptStack != 0)) {
        OS_DestroyThread(((u8 *) gBattle) + 0x698);
        gBattle->activeScriptStack = 0;
        Sys_UnloadOverlayByIndex(gBattle->scenarioNo + 0x16);
        scscstParameterInit();
        SetCarisumaSkillInShip();
        if (gBattle->nextScenarioNo == -1) {
            ReleaseRetryData();
        }
    }
}
