#include "m2c.h"
#include "ov118_state.h"

u32 OS_FreeToHeap(s32, s32, s32);
extern StoryWork sStoryWork;

u32 Story_FreeAnimData(void) {
    u32 isLoaded;

    isLoaded = sStoryWork.animDataLoaded;
    if (isLoaded == 0) {
        return isLoaded;
    }
    OS_FreeToHeap(0, -1, sStoryWork.cells);
    OS_FreeToHeap(0, -1, sStoryWork.parts);
    OS_FreeToHeap(0, -1, sStoryWork.anims);
    return OS_FreeToHeap(0, -1, sStoryWork.frames);
}
