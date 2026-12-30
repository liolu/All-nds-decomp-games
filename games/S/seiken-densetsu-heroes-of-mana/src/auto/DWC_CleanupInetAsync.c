/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 DWC_AC_Destroy();

s32 DWC_CleanupInetAsync(void) {
    u16 state;

    if (((u8 *) stConnCtrl) == NULL) {
        return 1;
    }
    state = stConnCtrl->state_u16;
    if (state == 8) {
        return 0;
    }
    if (state == 1) {
        stConnCtrl = NULL;
        return 1;
    }
    stConnCtrl->state_u16 = 5U;
    if (DWC_AC_Destroy() != 0) {
        stConnCtrl = NULL;
        return 1;
    }
    return 0;
}
