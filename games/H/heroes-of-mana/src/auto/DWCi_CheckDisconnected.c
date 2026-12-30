#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_CheckDisconnected(void) {
    if ((((u8 *) stConnCtrl) != NULL) && (stConnCtrl->state_u16 == 6)) {
        return 1;
    }
    return 0;
}
