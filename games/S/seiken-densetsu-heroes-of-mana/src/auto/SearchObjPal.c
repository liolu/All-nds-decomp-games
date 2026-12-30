/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 *SearchObjPalSub(void *, s32, s32);

s32 SearchObjPal(void *paletteNo, void *mode) {
    s32 *entry;
    s32 result;

    entry = SearchObjPalSub(&gBattle->patternPaletteList_ptr, paletteNo, mode);
    if (entry != NULL) {
        result = *entry;
    } else {
        result = 0;
    }
    return result;
}
