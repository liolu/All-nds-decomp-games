/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 WH_ChildConnect(s32, s32);
extern TrsRequestWork gTrsRequests;
extern M2C_UNK gParentList;

void ModeConnect(void) {
    WH_ChildConnect(1, (gTrsRequests.unk_C_0 * 0xC0) + (s32) &gParentList);
}
