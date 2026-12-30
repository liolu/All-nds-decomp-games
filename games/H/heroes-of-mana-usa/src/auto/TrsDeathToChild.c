/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void SetTrsDataForEtc(void *, s32);

typedef struct DeathPacket {
    u32 type : 5;
    u32 unk_0_5 : 5;
    u32 unitNo : 7;
    u32 killerNo : 7;
    u32 statusNo : 8;
} DeathPacket;

void TrsDeathToChild(Unit *unit, u32 killerNo) {
    DeathPacket packet;
    if (gBattle->isMultiplayer && !gBattle->isChild) {
        packet.type     = 3;
        packet.unitNo   = unit->unitNo;
        packet.unk_0_5  = 1;
        packet.killerNo = killerNo;
        packet.statusNo = unit->statusNo;
        SetTrsDataForEtc(&packet, 4);
    }
}
