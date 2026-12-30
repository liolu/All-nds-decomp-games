#include "m2c.h"
#include "ov119_state.h"

void OS_FreeToHeap(s32, s32, s32);
s32 OS_AllocFromHeap(s32, s32, s32);
extern s32 sEventBuffers[];

s32 Event_AllocBuffers(void) {
    s32 i;
    s32 j;
    i = 0;
    do {
        sEventWork.screenMaps[i] = OS_AllocFromHeap(0, -1, 0x800);
        i += 1;
    } while (i < 5);
    if ((sEventBuffers[0x438 / 4] == 0) || (sEventBuffers[0x43C / 4] == 0) || (sEventBuffers[0x440 / 4] == 0) ||
        (sEventBuffers[0x444 / 4] == 0) || (sEventBuffers[0x448 / 4] == 0)) {
        j = 0;
        do {
            if (sEventWork.screenMaps[j] != 0) {
                OS_FreeToHeap(0, -1, sEventWork.screenMaps[j]);
            }
            j += 1;
        } while (j < 5);
        return 0;
    }
    sEventBuffers[0x860 / 4] = OS_AllocFromHeap(0, -1, 0x19000);
    sEventBuffers[0x864 / 4] = OS_AllocFromHeap(0, -1, 0x19000);
    sEventBuffers[0]         = OS_AllocFromHeap(0, -1, 0x2080);
    return 1;
}
