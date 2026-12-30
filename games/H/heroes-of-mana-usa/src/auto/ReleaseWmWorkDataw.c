/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern WirelessWork gWirelessWork;
void OS_FreeToHeap(s32, s32, void *);

void ReleaseWmWorkDataw(void) {
    u32 i;
    for (i = 0; i < gWirelessWork.recvSlotCount; i++) {
        if (gWirelessWork.recvSlots[i].buffer != 0) {
            OS_FreeToHeap(0, -1, gWirelessWork.recvSlots[i].buffer);
            gWirelessWork.recvSlots[i].buffer = 0;
        }
    }
}
