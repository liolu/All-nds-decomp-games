/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct {
    u32 type : 5;
    u32 unk_0_5 : 7;
    u32 unk_0_12 : 7;
    u32 unk_0_19 : 13;
} GodbeastPacket;
void TrsGodbeastCallToChild(u32 a, u32 b) {
    BattleState *battle    = gBattle;
    GodbeastPacket *packet = (GodbeastPacket *) (battle->trsData + battle->trsOffset);
    packet->type           = 11;
    packet->unk_0_5        = a;
    packet->unk_0_12       = b;
    gBattle->trsOffset += 4;
}
