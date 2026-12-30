/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void OS_FreeToHeap(u32, s32, void *);
extern TrsRequestWork gTrsRequests;
void ResetRequestTRS(s32 n) {
    if (gTrsRequests.requests[n].isActive) {
        gTrsRequests.requests[n].isActive = 0;
        gTrsRequests.requests[n].unk_0_1  = 0;
        if (gTrsRequests.requests[n].buffer != 0) {
            if (gTrsRequests.requests[n].buffer != 0) {
                OS_FreeToHeap(0, -1, gTrsRequests.requests[n].buffer);
                gTrsRequests.requests[n].buffer = 0;
            }
            gTrsRequests.requests[n].buffer = 0;
        }
    }
}
