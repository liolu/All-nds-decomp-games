/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, void *);

void DeleteAllObjPat(PatternRes *pattern) {
    if (pattern != NULL) {
        DeleteAllObjPat(pattern->next);
        if (pattern->fileData != 0) {
            OS_FreeToHeap(0, -1, (void *) pattern->fileData);
            pattern->fileData = 0;
        }
        if (pattern->unk_10 != 0) {
            OS_FreeToHeap(0, -1, (void *) pattern->unk_10);
            pattern->unk_10 = 0;
        }
        if ((pattern->filePos == 0) && (pattern->unk_8 != 0)) {
            OS_FreeToHeap(0, -1, (void *) pattern->unk_8);
            pattern->unk_8 = 0;
        }
        if (pattern != NULL) {
            OS_FreeToHeap(0, -1, pattern);
        }
    }
}
