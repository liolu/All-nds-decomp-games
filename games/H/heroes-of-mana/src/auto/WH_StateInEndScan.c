/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WM_EndScan(s32 *);
s32 WH_SetError();
extern s32 WH_StateOutEndScan;

s32 WH_StateInEndScan(void) {
    s32 accepted;

    if (WM_EndScan(&WH_StateOutEndScan) == 2) {
        accepted = 1;
    } else {
        WH_SetError();
        accepted = 0;
    }
    return accepted;
}
