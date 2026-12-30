/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 AOSS_Ntohs(u16 v);
void AOSS_Memcpy(u8 *a, u8 *b, s32 c);

s32 AOSS_GetBssidData(u8 *packet, u8 *bssidOut) {
    u8 *p = packet + 6;
    s32 r = AOSS_Ntohs(*(u16 *) (p + 2));
    if (r <= 0) {
        return -1;
    }
    if (p[0] != 0x70) {
        return -1;
    }
    AOSS_Memcpy(bssidOut, p + 6, r);
    return 0;
}
