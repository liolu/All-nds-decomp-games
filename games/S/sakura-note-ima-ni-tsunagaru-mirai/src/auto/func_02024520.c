/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02024884();

s32 func_02024520(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 < 0 || arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0x14)) {
        if (func_02024884(arg0, arg1 + 1) == 0) {
            return 0;
        }
    }
    ((s32 *) M2C_FIELD(arg0, s32 **, 0x10))[arg1] = arg2;
    return 1;
}
