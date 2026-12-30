/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WCM_GetPhase();
s32 DWC_AC_Process();

void DWC_ProcessInet(void) {
    InetControl *s = stConnCtrl;
    u16 t;
    if (s == NULL) {
        return;
    }
    t = s->state_u16;
    if (t == 2) {
        stConnCtrl->acState = DWC_AC_Process();
        return;
    }
    if (t != 4) {
        return;
    }
    if (s->flag == 0) {
        return;
    }
    if (WCM_GetPhase() == 9) {
        return;
    }
    stConnCtrl->flag      = 0;
    stConnCtrl->state_u16 = 6;
}
