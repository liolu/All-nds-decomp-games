#include "m2c.h"
#include "ov116_state.h"
extern ResultWork sResultWork;
extern ResultBuffers sResultBuffers;
extern void *OS_AllocFromHeap(u32, s32, s32);
extern void OS_FreeToHeap(u32, s32, void *);
s32 Result_AllocScreenBuffers(void) {
    s32 i;
    for (i = 0; i < 3; i++) {
        sResultWork.screenBuffers[i] = OS_AllocFromHeap(0, -1, 0x800);
    }
    if (sResultBuffers.screenBuffer0 != 0 && sResultBuffers.screenBuffer1 != 0 && sResultBuffers.screenBuffer2 != 0) {
    } else {
        for (i = 0; i < 3; i++) {
            if (sResultWork.screenBuffers[i] != 0) {
                OS_FreeToHeap(0, -1, sResultWork.screenBuffers[i]);
            }
        }
        return 0;
    }
    return 1;
}
