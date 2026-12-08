/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_ov007_021db51c(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 128) = arg1;
    }
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x84) = arg2;
    }
}
