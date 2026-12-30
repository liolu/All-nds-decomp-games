/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WcmNotifyEx(s16, s32, s32, s32, s32);

void WcmNotify(s32 code, s32 param1, s32 param2, s32 line) {
    s16 notifyId;

    notifyId             = wcmWork2->state_2280;
    wcmWork2->state_2280 = 0;
    WcmNotifyEx(notifyId, code, param1, param2, line);
}
