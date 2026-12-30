#include "game_state.h"
#include "m2c.h"

s32 GetGameLevelMode();

void Scenario12_SetLevelFields6CTo78(void) {
    s32 levelMode;

    levelMode = GetGameLevelMode();
    switch (levelMode) {                              /* irregular */
        case 0:
            gBattle->aiMinSameTypeUnits = 3;
            gBattle->aiMinUnitsForType5 = 0x19;
            gBattle->aiMaxUnitsForType6 = 5;
            gBattle->aiMinTotalUnits    = 0xA;
            return;
        case 1:
            gBattle->aiMinSameTypeUnits = 3;
            gBattle->aiMinUnitsForType5 = 0x19;
            gBattle->aiMaxUnitsForType6 = 5;
            gBattle->aiMinTotalUnits    = 0xC;
            return;
    }
}
