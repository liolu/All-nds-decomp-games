/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 ChangeCamera2MyKuniLeader();
s32 SetCarisumaSkillInShip();
s32 PutIconInit(s32, s32);

void Routine_BattleStart(void) {
    s32 mesState;

    gBattle->eventRunning = 0;
    if (gBattle->mapOnBottomScreen != 0) {
        mesState = 1;
    } else {
        mesState = 0;
    }
    PutIconInit(mesState, 0);
    gBattle->uiRebuildRequest = 2;
    ChangeCamera2MyKuniLeader();
    gBattle->cameraMoveFrames = 0x1E;
    SetCarisumaSkillInShip();
    gBattle->eventTimer = 0;
}
