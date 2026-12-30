/* compiler: 1.2/sp2p3 -profile */
#include "game_state.h"
#include "m2c.h"

void countDeathByCharNo(s32 unit) {
    if (M2C_FIELD(unit, u16 *, 0x1E) == gBattle->deathCharNo_u16) {
        gBattle->deathCount_u16 = (u16) (gBattle->deathCount_u16 + 1);
    }
}
