/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov018_022217f0();
s32 func_ov018_02224cc0(void *arg0, s32 arg1) {
    if (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0x60)) {
        return -1;
    }
    return M2C_FIELD((void *) func_ov018_022217f0((s32) arg0, arg1), s32 *, 4);
}
