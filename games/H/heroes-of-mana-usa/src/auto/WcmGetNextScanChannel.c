/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"
u16 WcmGetNextScanChannel(s32 channel) {
    s32 i;
    s32 n;
    n = channel;
    for (i = 0; i < 13; i++) {
        if (wcmWork2->option & (1 << ((n % 13) + 1))) {
            break;
        }
        n++;
    }
    return (channel + i) % 13 + 1;
}
