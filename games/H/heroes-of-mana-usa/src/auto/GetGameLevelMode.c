/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetGameLevelMode(void) {
    return gBattle->isAlternateDifficulty;
}
