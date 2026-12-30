/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern s32 gShipInLogicCount;
extern void (*gShipInLogicTable[])(Nation *);
extern s32 gFreeBattleBuildLogicCount;
extern void (*gFreeBattleBuildLogicTable[])(Nation *);

void Logic_createHouseAndUnitInShip(Nation *nation) {
    BattleState *battle;
    s32 logicNo;
    void (*logic)(Nation *);

    logicNo = nation->unk_0_26;
    if (logicNo == 0) {
        return;
    }
    battle = gBattle;
    if (battle->isFreeBattle) {
        if (logicNo < gFreeBattleBuildLogicCount) {
            if (battle->buildTables[nation->nationNo] != NULL && (logic = gFreeBattleBuildLogicTable[logicNo]) != NULL) {
                logic(nation);
            }
        }
    } else if (logicNo < gShipInLogicCount) {
        if (battle->buildTables[nation->nationNo] != NULL && (logic = gShipInLogicTable[logicNo]) != NULL) {
            logic(nation);
        }
    }
}
