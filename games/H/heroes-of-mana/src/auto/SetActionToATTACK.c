/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 changeAnimationObj(void *, s32, s32);
void SetATTACK_RagTime(void *);
void OutPutFlyArm(void *);

void SetActionToATTACK(Unit *unit) {
    if (unit->attackWait == 0) {
        unit->action = 2;
        changeAnimationObj(unit, M2C_FIELD(unit, u16 *, 0xD4) + 2, unit->dir);
        unit->animOnce = 1;
        unit->unk_3C   = 0;
        gBattle->attackCounter += 1;
        unit->attackSerial = gBattle->attackCounter;
        unit->forcedMove   = 0;
        SetATTACK_RagTime(unit);
        OutPutFlyArm(unit);
        unit->actionTimer_u16 = GET_BITS(M2C_FIELD(unit->attackParam, s32 *, 4), 13, 2);
        unit->unk_3C          = 0;
    }
}
