/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02023da4();                            /* extern */
s32 func_02024590();                          /* extern */

void func_02024564(void *arg0) {
    func_02023da4();
    if (func_02024590(arg0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x1A4) = 2;
        M2C_FIELD(arg0, s8 *, 0x1A8)  = 0;
    }
}
