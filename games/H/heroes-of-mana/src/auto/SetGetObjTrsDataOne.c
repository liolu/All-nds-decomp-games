/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void *OS_AllocFromHeap(s32, s32, s32);
extern u8 ObjOneParaSet1[];
extern u8 ObjOneParaSet2[];
extern TrsRequestWork gTrsRequests;

void SetGetObjTrsDataOne(s32 i) {
    gTrsRequests.requests[i].flags &= ~1;
    gTrsRequests.requests[i].unk_0_1  = 0;
    gTrsRequests.requests[i].isActive = 1;
    if (i == 3) {
        gTrsRequests.requests[i].callback = ObjOneParaSet1;
    } else {
        gTrsRequests.requests[i].callback = ObjOneParaSet2;
    }
    gTrsRequests.requests[i].flags &= ~8;
    if (gTrsRequests.requests[i].buffer == 0) {
        gTrsRequests.requests[i].buffer = OS_AllocFromHeap(0, -1, 0x804);
    }
    gTrsRequests.requests[i].size = 0x804;
    gTrsRequests.requests[i].flags &= 0xFFF0000F;
}
