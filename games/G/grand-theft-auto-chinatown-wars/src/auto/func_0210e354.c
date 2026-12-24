/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210da48();                             /* extern */
s8 func_0210de80();                              /* extern */
s32 func_0210e038();                          /* extern */

s32 func_0210e354(void *arg0) {
    if ((M2C_FIELD(arg0, u16 *, 0xD16) != 0) && (func_0210da48(2) != 0)) {
        M2C_FIELD(arg0, s8 *, 0xD11) = func_0210de80(0);
        return 5;
    }
    if ((u32) ((u32) (M2C_FIELD(arg0, u8 *, 0xD0B) << 0x18) >> 0x1C) < 1U) {
        return func_0210e038(arg0);
    }
    return 6;
}
