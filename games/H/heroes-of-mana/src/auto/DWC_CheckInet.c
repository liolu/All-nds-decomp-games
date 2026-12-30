/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 DWC_GetInetStatus();

s32 DWC_CheckInet(void) {
    if (((u8 *) stConnCtrl) == NULL) {
        return 0;
    }
    if (stConnCtrl->acState == 0) {
        return 0;
    }
    stConnCtrl->state = 3;
    DWC_GetInetStatus();
    return 1;
}
