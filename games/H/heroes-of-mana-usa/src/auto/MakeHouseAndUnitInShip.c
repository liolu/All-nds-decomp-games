/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
u32 SortieCheckFromShip();
s32 CountingTimeInShip(s32 *, s32 *);
s32 Logic_createHouseAndUnitInShip(Nation *);
extern s32 FinishMakeUnit;
extern s32 FinishMakeUnitBefore;
void MakeHouseAndUnitInShip(void) {
    BattleState *battle = gBattle;
    Nation *nation;
    s32 i;
    if (battle->isMultiplayer && battle->isChild) {
        return;
    }
    if (battle->godBeastCalling) {
        return;
    }
    if (battle->eventRunning && !battle->tutorialMode) {
        return;
    }
    nation = gGameData->nations;
    for (i = 0; i < 4; i++, nation++) {
        if (nation->used && nation->leaderUnitNo != 0xFFFF) {
            if (nation->autoBuild) {
                Logic_createHouseAndUnitInShip(nation);
            }
        }
    }
    if (gBattle->inShip) {
        CountingTimeInShip(&FinishMakeUnit, &FinishMakeUnitBefore);
    } else {
        CountingTimeInShip(NULL, NULL);
    }
    SortieCheckFromShip();
}
