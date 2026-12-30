/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void SetTrsObjCommand(u32 code, u32 param1, u32 param2, u32 param3) {
    BattleState *battle                                    = gBattle;
    ((u32 *) battle->trsCommands)[battle->trsCommandCount] = code | (param1 << 8) | (param2 << 16) | (param3 << 24);
    gBattle->trsCommandCount++;
}
