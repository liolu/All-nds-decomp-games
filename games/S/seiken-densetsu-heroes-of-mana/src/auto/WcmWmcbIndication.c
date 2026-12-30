/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WcmWmReset();
s32 WcmSetPhase(s32);

void WcmWmcbIndication(void *callback) {
    u32 phase2;

    if (M2C_FIELD(callback, u16 *, 2) != 8) {
        return;
    }
    if (M2C_FIELD(callback, u16 *, 4) != 0x16) {
        return;
    }
    if (M2C_FIELD(callback, u16 *, 6) != 0x25) {
        return;
    }
    phase2 = wcmWork2->phase - 8;
    switch (phase2) {
        case 0:
            WcmSetPhase(0xC);
            return;
        case 1:
        case 4:
            WcmWmReset();
            return;
        case 2:
            WcmSetPhase(0xC);
            /* fallthrough */
            return;
        default:
            return;
    }
}
