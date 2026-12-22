/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020925bc();                              /* extern */
M2C_UNK func_02098e60();                            /* extern */
M2C_UNK func_020991a0();                            /* extern */

void func_02098e3c(void) {
    if (M2C_FIELD(func_020925bc(), s32 *, 0xC) == 1) {
        func_020991a0();
        return;
    }
    func_02098e60();
}
