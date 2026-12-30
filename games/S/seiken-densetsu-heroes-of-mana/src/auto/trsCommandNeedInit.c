/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern TrsRequestWork gTrsRequests;
extern s32 commandToMove;

void trsCommandNeedInit(void) {
    gTrsRequests.requests->flags |= 4;
    gTrsRequests.requests->flags |= 8;
    gTrsRequests.requests->callback = &commandToMove;
    gTrsRequests.requests->flags &= 0xFFF0000F;
    gTrsRequests.requests->flags &= ~1;
    gTrsRequests.requests->flags &= ~2;
    gTrsRequests.requests->buffer = 0;
    gTrsRequests.requests->size   = 0;
}
