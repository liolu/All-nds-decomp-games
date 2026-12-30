/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WM_EndParent(s32 *);
s32 WH_SetError();
extern s32 WH_StateOutEndParent;

s32 WH_StateInEndParent(void) {
    s32 accepted;

    if (WM_EndParent(&WH_StateOutEndParent) == 2) {
        accepted = 1;
    } else {
        WH_SetError();
        accepted = 0;
    }
    return accepted;
}
