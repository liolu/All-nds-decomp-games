/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

PatternRes **SearchObjPatSub(void *, s32, s32);
void OS_FreeToHeap(s32, s32, void *);

void DeleteObjPatOneSub(s32 patternNo, s32 archiveType) {
    PatternRes **link;
    PatternRes *res;

    link = SearchObjPatSub(gBattle->patternList, patternNo, archiveType);
    if (link != 0) {
        if ((*link)->refCount != 0) {
            (*link)->refCount -= 1;
        }
        res = (*link);
        if (res->refCount == 0) {
            (*link) = res->next;
            if (res->fileData != 0) {
                OS_FreeToHeap(0, -1, (void *) res->fileData);
                res->fileData = 0;
            }
            if (res->unk_10 != 0) {
                OS_FreeToHeap(0, -1, (void *) res->unk_10);
                res->unk_10 = 0;
            }
            if (res->filePos == 0 && res->unk_8 != 0) {
                OS_FreeToHeap(0, -1, (void *) res->unk_8);
                res->unk_8 = 0;
            }
            if (res != 0) {
                OS_FreeToHeap(0, -1, res);
            }
        }
    }
}
