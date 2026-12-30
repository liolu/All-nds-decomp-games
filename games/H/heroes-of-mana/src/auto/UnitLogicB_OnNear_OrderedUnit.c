#include "game_state.h"
#include "m2c.h"

s32 GetUnitBaseNoByAoo(Unit *);
s32 GetUnitType(Unit *);
s32 GetNearDistance(Unit *, s32);
s32 changeOcc(s32, Unit *, s32, s32);
s32 distanceForBattle(s32, Unit *);

s32 UnitLogicB_OnNear_OrderedUnit(Unit *self, s32 target) {
    s32 maxDistance;
    UnitStatus *status3;
    UnitStatus *status;

    status = self->status;
    if ((status->hp * 100 / status->maxHp < 0x1E) && (GetUnitType(self) == 5)) {
        return 0;
    }
    if (self->status->hp * 100 / self->status->maxHp < 0x32) {
        maxDistance = 1;
    } else {
        maxDistance = 5;
    }
    if (GetNearDistance(self, maxDistance) == 0) {
        return 0;
    }
    if ((GetUnitBaseNoByAoo(self) == 0x56) || (GetUnitBaseNoByAoo(self) == 0x72)) {
        return 0;
    }
    if (distanceForBattle(target, self) == 1) {
        changeOcc(3, self, target, 0);
        return 1;
    }
    if ((GetUnitType(self) == 5) || (GetUnitType(self) == 6) ||
        (status3 = self->status, (status3->hp * 100 / status3->maxHp < 0x32))) {
        return 0;
    }
    if (GetNearDistance(self, 2) != 0) {
        return 0;
    }
    changeOcc(2, self, target, 0);
    return 1;
}
