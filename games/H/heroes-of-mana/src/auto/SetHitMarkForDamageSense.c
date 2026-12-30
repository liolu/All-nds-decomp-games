/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void Ring_SoundEffect(s32);
void PutOneHITmark(Unit *, s32, s32);

void SetHitMarkForDamageSense(Unit *unit, s32 hitMarkNo) {
    if (gBattle->inShip) {
        Ring_SoundEffect(0x23C);
    } else if (hitMarkNo != 0 && !unit->status->unk_8_22) {
        if (unit->isShip && hitMarkNo == 1) {
            PutOneHITmark(unit, 0x12, 1);
        } else {
            PutOneHITmark(unit, (hitMarkNo - 1) * 2, 1);
        }
    } else {
        Ring_SoundEffect(0x23C);
    }
}
