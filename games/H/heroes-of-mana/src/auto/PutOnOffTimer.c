/* compiler: 1.2/sp2p3 -profile */
#include "game_state.h"
#include "m2c.h"

void PutOnOffTimer(s32 isOn) {
    gBattle->bits_D8 = (gBattle->bits_D8 & ~0x200000) | ((u32) (isOn << 0x1F) >> 0xA);
}
