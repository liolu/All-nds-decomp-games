/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201d23c();                            /* extern */
s32 func_02020c38();                             /* extern */

void func_0201d2c8(void *arg0, u32 arg1) {
    if (arg1 > -0xC0000001U) {
        func_0201d23c();
    }
    M2C_FIELD(arg0, s32 *, 0) = func_02020c38(arg1 * 4);
    M2C_FIELD(arg0, u32 *, 8) = arg1;
}
