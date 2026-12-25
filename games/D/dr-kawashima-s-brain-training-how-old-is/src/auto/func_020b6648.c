/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020b6648(u16 *arg0, u16 *arg1) {
    while (*arg0 != 0 && *arg1 != 0) {
        if (*arg0 > *arg1) {
            return 1;
        }
        if (*arg0 < *arg1) {
            return -1;
        }
        arg0++;
        arg1++;
    }
    if (*arg0 == *arg1) {
        return 0;
    }
    if (*arg0 == 0) {
        return -1;
    }
    return 1;
}
