#include "m2c.h"
#include "ov123_state.h"

void DWCi_CloseFriendProcess(void) {
    if (((u8 *) stpFriendCnt) == NULL) {
        return;
    }
    stpFriendCnt->state  = 0;
    stpFriendCnt->unk_1E = 0;
    stpFriendCnt->unk_1F = 0;
}
