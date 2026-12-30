/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_MOV_MBP_GetChildInfo(s32 childAid) {
    if (sMbpState->connectChildBmp & (1 << childAid)) {
        return ((childAid - 1) * 0x1E) + (s32) (((u8 *) sMbpState) + 0xE);
    }
    return 0;
}
