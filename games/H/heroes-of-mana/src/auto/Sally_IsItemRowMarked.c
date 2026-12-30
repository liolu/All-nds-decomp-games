#include "m2c.h"
#include "ov112_state.h"

s32 Sally_IsItemEquippedOnUnit();
extern SallyList sSallyList;

s32 Sally_IsItemRowMarked(s32 row) {
    if (Sally_IsItemEquippedOnUnit() == 1) {
        return 1;
    }
    if (sSallyList.pressedItemRow == row) {
        return 1;
    }
    return 0;
}
