/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 WM_EndDataSharing(s32 *);
s32 WH_ChangeSysState(s32);
s32 WH_SetError();
s32 WH_StateInReset();
extern M2C_UNK sDataSharingInfo;

void WH_Reset(void) {
    if ((gWhWork.state == 5) && (WM_EndDataSharing(&sDataSharingInfo) != 0)) {
        WH_SetError();
    }
    if (WH_StateInReset() == 0) {
        WH_ChangeSysState(0xA);
    }
}
