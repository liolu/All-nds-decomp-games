/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0201ef74();             /* extern */
s32 func_0209dff0();                                /* extern */

s32 func_0201f540(void *arg0) {
    if (func_0209dff0() == 0) {
        M2C_FIELD(arg0, s8 *, 0x23C0) = 0;
        return 0;
    }
    func_0201ef74(arg0, 1);
    return 2;
}
