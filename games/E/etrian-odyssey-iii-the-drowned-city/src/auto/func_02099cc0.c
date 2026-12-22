/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020925bc();                              /* extern */
M2C_UNK func_020998a8();                            /* extern */
M2C_UNK func_02099bc8();                            /* extern */

void func_02099cc0(void) {
    if (M2C_FIELD(func_020925bc(), s32 *, 0xC) == 1) {
        func_02099bc8();
        return;
    }
    func_020998a8();
}
