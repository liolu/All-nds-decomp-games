#include "game_state.h"
#include "m2c.h"
#include "ov112_state.h"

extern SallyWork sSallyWork;
extern SallySelection sSallySelection;

s32 Sally_HasItemInCurrentSlot(void) {
    s32 slot;
    switch (sSallyWork.itemTab) {
        case 0:
            slot = 0;
            break;
        case 1:
            slot = 1;
            break;
        case 2:
            slot = 2;
            break;
        default:
            return 0;
    }
    return gGameData->units[sSallySelection.selectedUnit].items_arr[slot] != 0;
}
