/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

void WH_ChangeSysState(s32);
void WH_SetError(void);
s32 WM_StartMP(void *, void *, u16, void *, u16, s32);
extern void WH_StateOutStartParentMP(void);
extern u8 gWhWork[];
extern u8 sMpRecvBuffer[];
extern u8 sMpSendBuffer[];

s32 WH_StateInStartParentMP(void) {
    s32 r;
    s32 v;

    v = *(s32 *) (gWhWork + 0x10);
    if (!(v != 4 && v != 6 && v != 5)) {
        r = 1;
    } else {
        WH_ChangeSysState(4);
        if (WM_StartMP((void *) WH_StateOutStartParentMP, sMpRecvBuffer, (u16) * (s32 *) (gWhWork + 0x30), sMpSendBuffer,
                       (u16) * (s32 *) (gWhWork + 0x28), 1) == 2) {
            r = 1;
        } else {
            WH_SetError();
            r = 0;
        }
    }
    return r;
}
