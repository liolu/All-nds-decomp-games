/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02068598(u8 *arg0) {
    s32 t = *(s32 *) (arg0 + 0x820) >> 12;
    switch (t) {
    case 50:
    case 200:
        break;
    case 300:
    default:
        return 3;
    }
    return 2;
}
