/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0201856c();                         /* extern */

u8 func_0201f214(s32 arg0, u32 arg1) {
    if (arg1 >= 0x10U) {
        func_0201856c(0x1C6C);
    }
    return M2C_FIELD(((arg1 * 0x23) + arg0), u8 *, 0x17CA);
}
