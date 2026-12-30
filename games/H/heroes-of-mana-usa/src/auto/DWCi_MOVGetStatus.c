/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"

void DWCi_MOVGetStatus(u8 *stateOut, s8 *changedOut) {
    *stateOut = sMoveWork->state;
    if (sMoveWork->state != sMoveWork->unk_A91) {
        *changedOut = 1;
    } else {
        *changedOut = 0;
    }
    sMoveWork->unk_A91 = (u8) sMoveWork->state;
}
