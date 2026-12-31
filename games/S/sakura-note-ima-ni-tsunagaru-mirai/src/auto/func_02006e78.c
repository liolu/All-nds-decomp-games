/* compiler: dsi/1.1 */
#include "m2c.h"

void func_02006df0();

s32 func_02006e78(s32 arg0, s32 arg1, u32 *arg2) {
    u32 i;
    u32 n;

    n = *arg2;
    for (i = 0; i < n; i++) {
        func_02006df0(arg1 + i);
    }
    return 0;
}
