/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern u8 sMpRecvBuffer[];
extern u8 sMpSendBuffer[];
void WH_StateOutStartChildMP(void);
s32 WM_StartMP(void *, void *, u16, void *, u16, s32);
void WH_SetError(s32);
s32 WH_StateInStartChildMP(void) {
    s32 r =
        WM_StartMP(WH_StateOutStartChildMP, sMpRecvBuffer, gWhWork.recvBufferSize, sMpSendBuffer, gWhWork.sendBufferSize, 1);
    if (r == 2) {
        return 1;
    }
    WH_SetError(r);
    return 0;
}
