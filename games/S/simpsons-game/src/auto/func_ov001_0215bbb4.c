/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

s32 func_ov001_0215bbb4(s32 arg0) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0xF4) <= 1U) {
        return 1;
    }
    return 0;
}
