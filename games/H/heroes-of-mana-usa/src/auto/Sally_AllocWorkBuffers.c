#include "game_state.h"
#include "m2c.h"
#include "ov112_state.h"

extern SallyWork sSallyWork;
extern u8 sSallySkillNewMarks[];

void *OS_AllocFromHeap(u32 a, s32 b, s32 c);
void OS_FreeToHeap(u32 a, s32 b, void *p);

s32 Sally_AllocWorkBuffers(void) {
    s32 i;
    s32 failCount;

    for (i = 0; i < 0x10; i++) {
        sSallyWork.screenBuffers[i] = OS_AllocFromHeap(0, -1, 0x800);
    }
    failCount = 0;
    for (i = 0; i < 0x10; i++) {
        if (sSallyWork.screenBuffers[i] == NULL) {
            failCount += 1;
        }
    }
    if (failCount != 0) {
        for (i = 0; i < 0x10; i++) {
            if (sSallyWork.screenBuffers[i] != NULL) {
                OS_FreeToHeap(0, -1, sSallyWork.screenBuffers[i]);
            }
        }
        return 0;
    }
    *(void **) (sSallySkillNewMarks) = OS_AllocFromHeap(0, -1, (gGameData->heroIdLimit + 1) * 0x108);
    return 1;
}
