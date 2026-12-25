/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0209a770(s32 arg0);

s32 func_0209adac(s32 arg0, s32 *arg1) {
    s32 base;
    s32 n;
    s32 i;

    base = *arg1;
    n    = func_0209a770(arg0);
    i    = 0;
    if (n > 0) {
        do {
            arg1[i] = arg1[i] - (base - 0x377);
            i += 1;
        } while (i < n);
    }
    return 1;
}
