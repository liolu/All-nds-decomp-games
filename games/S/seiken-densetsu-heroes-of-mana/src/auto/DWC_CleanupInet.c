#include "m2c.h"
#include "ov123_state.h"

s32 OS_Sleep(s32);
s32 DWC_AC_Destroy();

void DWC_CleanupInet(void) {
    if (((u8 *) stConnCtrl) == NULL) {
        return;
    }
    if (stConnCtrl->state_u16 == 1) {
        stConnCtrl = NULL;
        return;
    }
    if (DWC_AC_Destroy() == 0) {
        do {
            OS_Sleep(0xA);
        } while (DWC_AC_Destroy() == 0);
    }
    stConnCtrl = NULL;
}
