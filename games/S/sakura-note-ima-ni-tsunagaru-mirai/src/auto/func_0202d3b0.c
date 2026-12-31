/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02012718();
s32 func_0202d3b0(void *arg0, s32 arg1) {
    if (func_02012718(arg0 + 4, arg1) != 0) {
        M2C_FIELD(arg0, s32 *, 0x54) = 2;
        return 1;
    }
    return 0;
}
