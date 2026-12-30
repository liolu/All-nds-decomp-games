/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

extern s32 DWC_AC_GetStatus(void);
extern void DWCi_SetError(s32, s32);

s32 DWC_GetInetStatus(void) {
    s32 r;
    u16 v;
    if (stConnCtrl == 0) {
        return 0;
    }
    v = stConnCtrl->state_u16;
    if (v == 1) {
        return v;
    }
    r = DWC_AC_GetStatus();
    if (r == 5) {
        v                     = 4;
        stConnCtrl->state_u16 = v;
        stConnCtrl->flag      = 1;
        return v;
    }
    if (r < 0) {
        if (r >= -10) {
            DWCi_SetError(9, r - 0x2bc);
            v                     = 8;
            stConnCtrl->state_u16 = v;
        } else {
            DWCi_SetError(5, r);
            v                     = 7;
            stConnCtrl->state_u16 = v;
        }
        return v;
    }
    return 2;
}
