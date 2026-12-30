#include "m2c.h"
#include "ov117_state.h"

extern MemoWork sMemoWork;
extern MemoBuffers sMemoBuffers;
extern u8 sMemoCharacterListInfo[];

void *OS_AllocFromHeap(u32 a, s32 b, s32 c);
void OS_FreeToHeap(u32 a, s32 b, void *p);

s32 Memo_AllocBuffers(void) {
    s32 i;
    s32 failCount;

    failCount = 0;
    for (i = 0; i < 7; i++) {
        sMemoWork.screenBuffers[i] = OS_AllocFromHeap(0, -1, 0x800);
        if (sMemoWork.screenBuffers[i] == NULL) {
            failCount += 1;
        }
    }
    if (failCount != 0) {
        for (i = 0; i < 7; i++) {
            if (sMemoWork.screenBuffers[i] != NULL) {
                OS_FreeToHeap(0, -1, sMemoWork.screenBuffers[i]);
            }
        }
        return 0;
    }
    sMemoBuffers.missionRecords                 = OS_AllocFromHeap(0, -1, 0xA00);
    sMemoBuffers.missionRanks                   = OS_AllocFromHeap(0, -1, 0x600);
    *(void **) (sMemoCharacterListInfo + 0x510) = OS_AllocFromHeap(0, -1, 0x800);
    return 1;
}
