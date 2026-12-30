/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct AnaFileIds {
    s32 group;
    s32 kind;
    s32 fileNo;
} AnaFileIds;

s32 GetFilePosForSkana(s32, AnaFileIds *, s32 *);
void MIi_CpuClear16(s32, void *, s32);
s32 ReadAnaFile(s32, AnaFileIds *, s32 *);
PatternRes *SearchObjPat();
void *OS_AllocFromHeap(s32, s32, s32);

PatternRes *getNewPattern(s16 id, s32 type) {
    s32 fileSize;
    AnaFileIds ids;
    PatternRes *pattern;

    pattern = SearchObjPat();
    if (pattern == NULL) {
        pattern = OS_AllocFromHeap(0, -1, 0x18);
        MIi_CpuClear16(0, pattern, 0x18);
        pattern->patternNo   = id;
        pattern->refCount    = 1;
        pattern->unk_8       = 0;
        pattern->archiveType = type;
        switch (type) {
            case 0:
                ids.group = 3;
                break;
            case 1:
                ids.group = 0xA;
                break;
            case 2:
            default:
                ids.group = 9;
                break;
        }
        ids.kind                 = 1;
        ids.fileNo               = id;
        pattern->filePos         = GetFilePosForSkana(3, &ids, &fileSize);
        ids.kind                 = 3;
        pattern->fileData        = ReadAnaFile(3, &ids, &fileSize);
        ids.kind                 = 2;
        pattern->unk_10          = ReadAnaFile(3, &ids, &fileSize);
        pattern->next            = gBattle->patternList_ptr;
        gBattle->patternList_ptr = pattern;
    } else {
        pattern->refCount += 1;
    }
    return pattern;
}
