/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 *SearchObjPatSub(void *, s32, s32);

s32 SearchObjPat(void *patternNo, void *type) {
    s32 *entry;
    s32 result;

    entry = SearchObjPatSub(&gBattle->patternList_ptr, patternNo, type);
    if (entry != NULL) {
        result = *entry;
    } else {
        result = 0;
    }
    return result;
}
