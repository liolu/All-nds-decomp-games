/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

void DWCi_EndUpdateServers(void) {
    M2C_FIELD(stpFriendCnt, s32(**)(s32, u8, s32), 0x2C)(0, stpFriendCnt->changed, stpFriendCnt->unk_30);
    stpFriendCnt->state = 2;
}
