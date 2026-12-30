#include "game_state.h"
#include "m2c.h"
#include "ov112_state.h"

s32 Sally_BuildHeroSkillList();
extern SallyWork sSallyWork;
extern SallySelection sSallySelection;

void Sally_UnequipSkill(void) {
    UnitStatus *status;

    status                  = &gGameData->units[sSallySelection.selectedUnit];
    status->bits_8          = status->bits_8 & ~0xF;
    status->specialAttackId = 0;
    Sally_BuildHeroSkillList();
    sSallyWork.subDirty = 1;
}
