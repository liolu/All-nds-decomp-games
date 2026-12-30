/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK WcmWmReset();                      /* extern */
M2C_UNK WcmSetPhase(M2C_UNK);               /* extern */
M2C_UNK WcmNotify(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */

void WcmWmcbEndScan(void *arg0) {
    u16 v;

    v = M2C_FIELD(arg0, u16 *, 2);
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
