/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 WM_GetNextTgid(s32);
extern WirelessWork gWirelessWork;

void SetParentTgid(s32 tgid2) {
    gWirelessWork.tgid = WM_GetNextTgid(tgid2);
}
