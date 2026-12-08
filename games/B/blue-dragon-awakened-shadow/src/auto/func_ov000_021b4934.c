/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_ov000_021b4934(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x20) != arg1) {
        M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    }
}
