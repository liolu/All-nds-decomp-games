/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200caf8();
s32 func_0200c7a4(s32 arg0) {
    s32 sp0[2];
    s32 temp_r0;

    temp_r0 = func_0200caf8(3, sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg0 != 0) {
        *(M2C_UNK *) arg0 = (s32) M2C_FIELD(sp0, u16 *, 0);
    }
    return temp_r0;
}
