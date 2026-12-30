#include "game_state.h"
#include "m2c.h"

s32 GetAooNoFromCharNo(s32);
s32 distanceForBattle(s32, Unit *);
s32 SetWazaBySpOrNormal(Unit *, s32);

s32 UnitLogicB_Skill11_UseOnChar3(Unit *self) {
    s32 isHealer;
    s32 i;
    UnitStatus *status;

    SetWazaBySpOrNormal(self, 1);
    if (distanceForBattle(GetAooNoFromCharNo(3), self) == 1) {
        return 1;
    }
    status = self->status;
    if (status->condition == 7) {
        isHealer = 0;
    } else if (gGameData->attackParams[status->specialAttackId_u16].effectType == 0x15) {
        isHealer = 1;
    } else {
        isHealer = 0;
    }
    if (isHealer == 1) {
        return 0;
    }
    for (i = 0; i < 0xD; i++) {
        if (distanceForBattle(GetAooNoFromCharNo(i + 0xF1B), self) == 1) {
            return 1;
        }
    }
    return 0;
}
