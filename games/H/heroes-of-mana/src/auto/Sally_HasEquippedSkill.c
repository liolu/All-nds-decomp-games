#include "game_state.h"
#include "m2c.h"
#include "ov112_state.h"

extern SallySelection sSallySelection;

s32 Sally_HasEquippedSkill(void) {
    UnitStatus *status;

    status = &gGameData->units[sSallySelection.selectedUnit];
    if (!((status->spiritNo != 0) && (status->specialAttackId_u16 != 0))) {
        return 0;
    }
    return 1;
}
