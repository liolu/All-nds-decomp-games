/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"

void ShipUnitSelCanOrNot(s32 allow) {
    gBattle->bits_D4 = (gBattle->bits_D4 & ~0x20000) | ((u32) (allow << 0x1F) >> 0xE);
}
