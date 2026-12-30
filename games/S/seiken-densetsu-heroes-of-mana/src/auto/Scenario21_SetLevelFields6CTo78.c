#include "game_state.h"
#include "m2c.h"

s32 GetGameLevelMode();

void Scenario21_SetLevelFields6CTo78(void) {
    s32 levelMode;

    levelMode = GetGameLevelMode();
    switch (levelMode) {                              /* irregular */
        case 0:
            gBattle->aiMinSameTypeUnits = 2;
            gBattle->aiMinUnitsForType5 = 0x19;
            gBattle->aiMaxUnitsForType6 = 1;
            gBattle->aiMinTotalUnits    = 5;
            return;
        case 1:
            gBattle->aiMinSameTypeUnits = 1;
            gBattle->aiMinUnitsForType5 = 0x19;
            gBattle->aiMaxUnitsForType6 = 1;
            gBattle->aiMinTotalUnits    = 3;
            return;
    }
}
