/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 WcmWmReset();
s32 WcmSetPhase(s32);
s32 WcmNotify(s32, s32, s32, s32);

void WcmWmcbEndScan(void *callback) {
    u16 v;

    v = M2C_FIELD(callback, u16 *, 2);
    switch (v) {
        case 0:
            WcmSetPhase(3);
            WcmNotify(0, 0, 0, 0x783);
            break;
        case 1:
            WcmWmReset();
            break;
        case 2:
        case 3:
        case 4:
        default:
            WcmSetPhase(0xB);
            WcmNotify(7, 0, 0, 0x793);
            break;
    }
}
