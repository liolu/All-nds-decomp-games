/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_MOV_MBP_StartDownloadAll();

s32 WifiSetup_AdvanceState5To6(void) {
    if (sMoveWork->state != 5) {
        return 0;
    }
    sMoveWork->state = 6U;
    DWCi_MOV_MBP_StartDownloadAll();
    return 1;
}
