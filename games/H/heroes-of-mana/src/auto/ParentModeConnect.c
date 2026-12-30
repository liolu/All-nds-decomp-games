/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 WH_ParentConnect(s32, u16, u16);
extern TrsRequestWork gTrsRequests;

void ParentModeConnect(void) {
    WH_ParentConnect(0, (u16) gTrsRequests.unk_4, (u16) (gTrsRequests.unk_8_0));
}
