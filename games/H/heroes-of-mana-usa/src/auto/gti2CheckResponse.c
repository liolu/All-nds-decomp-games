/* compiler: 1.2/sp2p3 */
#include "m2c.h"
s32 gti2CheckResponse(u8 *response1, u8 *response2) {
    s32 i;
    for (i = 0; i < 0x20; i++) {
        if (i != 0 && i != 0xD && response1[i] != response2[i]) {
            return 0;
        }
    }
    return 1;
}
