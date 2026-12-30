/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetPosNoInShisetuIconList(s32);

s32 Routine_GetPosNoInShisetuIconList(void *shisetu) {
    s32 position;

    if (gBattle->inShip == 0) {
        position = -1;
    } else {
        position = GetPosNoInShisetuIconList(shisetu);
    }
    return position;
}
