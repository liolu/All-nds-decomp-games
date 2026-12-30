/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern WirelessWork gWirelessWork;
extern s32 TransBigSizeData(void);
extern void OS_FreeToHeap(int, int, BigTransNode *);
void SyncBigTransGo(void) {
    if (gWirelessWork.busy == 0 && gWirelessWork.sendQueue != 0 && TransBigSizeData() == 1) {
        BigTransNode *p         = gWirelessWork.sendQueue;
        gWirelessWork.sendQueue = p->next;
        if (p != 0) {
            OS_FreeToHeap(0, -1, p);
        }
    }
}
