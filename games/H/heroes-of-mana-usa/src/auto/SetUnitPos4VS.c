/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 UseObjectSetUp(s32, s32 *);
s32 MakeKYOTEN_SET_GND_ByKyotenNo(u16, s32 *);

void SetUnitPos4VS(void) {
    u8 positions[8];

    MakeKYOTEN_SET_GND_ByKyotenNo(gBattle->mapNo_u16, (void *) positions);
    UseObjectSetUp(gBattle->mapNo_u16 + 1, (void *) positions);
}
