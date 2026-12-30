/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

u16 WifiSetupMbParent_FindAid(u8 *macAddress) {
    u16 i;
    s32 off;
    u8 *d;

    i = 1;
    do {
        if (sMbpState->connectChildBmp & (1 << i)) {
            off = (i - 1) * 0x1E;
            d   = (u8 *) ((u8 *) sMbpState) + 0x24 + off;
            if (macAddress[0] == d[0] && macAddress[1] == d[1] && macAddress[2] == d[2] && macAddress[3] == d[3] &&
                macAddress[4] == d[4] && macAddress[5] == d[5]) {
                return *(u16 *) ((u8 *) ((u8 *) sMbpState) + off + 0x2A);
            }
        }
        i += 1;
    } while (i < 2);
    return 0;
}
