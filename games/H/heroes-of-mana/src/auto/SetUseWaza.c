/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void SetUseWaza(Unit *unit, u16 slot, s32 attackNo) {
    if (unit->status != 0) {
        if (unit->status->condition == 7) {
            attackNo = 0x6e;
        }
    }
    M2C_FIELD(unit, u16 *, 0xD4) = slot;
    unit->attackId               = attackNo;
    unit->attackParam            = (AttackOrder *) (((u8 *) gGameData->attackParams) + 8 + attackNo * 0x14);
}
