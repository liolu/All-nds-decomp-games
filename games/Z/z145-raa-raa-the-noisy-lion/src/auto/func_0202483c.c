/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202407c();                            /* extern */
s32 func_02024868();                          /* extern */

void func_0202483c(void *arg0) {
    func_0202407c();
    if (func_02024868(arg0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x1A4) = 2;
        M2C_FIELD(arg0, s8 *, 0x1A8)  = 0;
    }
}
