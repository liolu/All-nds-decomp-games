#include "game_state.h"
#include "m2c.h"
#include "ov112_state.h"

s32 Sally_IsSelectedUnitValid();
extern SallySelection sSallySelection;
extern SallyList sSallyList;

s32 Sally_IsSkillRowMarked(s32 row) {
    if (Sally_IsSelectedUnitValid() == 0) {
        return 0;
    }
    if (GET_BITS(M2C_FIELD(((sSallySelection.selectedUnit * 0x34) + ((s32) gGameData->units)), s32 *, 8), 0, 4) ==
        ((u32) * (s32 *) ((u8 *) &sSallyList + (row * 4)) >> 0x10)) {
        return 1;
    }
    if (sSallyList.pressedSkillRow == row) {
        return 1;
    }
    return 0;
}
