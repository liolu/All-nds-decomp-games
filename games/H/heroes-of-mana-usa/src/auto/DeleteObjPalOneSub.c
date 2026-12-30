/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

PatternPaletteRes **SearchObjPalSub(void *, s32, s32);
void OS_FreeToHeap(s32, s32, void *);

void DeleteObjPalOneSub(s32 patternNo, s32 archiveType) {
    PatternPaletteRes **link;
    PatternPaletteRes *res;
    link = SearchObjPalSub(gBattle->patternPaletteList, patternNo, archiveType);
    if (link != NULL) {
        PatternPaletteRes *entry = *link;
        u32 count                = entry->refCount;
        if (count != 0) {
            entry->refCount = count - 1;
        }
        res = *link;
        if (res->refCount == 0) {
            *link = res->next;
            if (res->data != NULL) {
                OS_FreeToHeap(0, -1, res->data);
                res->data = NULL;
            }
            if (res != NULL) {
                OS_FreeToHeap(0, -1, res);
            }
        }
    }
}
