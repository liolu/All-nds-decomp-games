/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 MB_CommIsBootable(u16);

s32 DWCi_MOV_MBP_IsBootableAll(void) {
    u16 childAid;

    if (sMbpState->connectChildBmp == 0) {
        return 0;
    }
    childAid = 1;
loop_3:
    if ((sMbpState->connectChildBmp & (1 << childAid)) && (MB_CommIsBootable(childAid) == 0)) {
        return 0;
    }
    childAid += 1;
    if ((u32) childAid >= 0x10U) {
        return 1;
    }
    goto loop_3;
}
