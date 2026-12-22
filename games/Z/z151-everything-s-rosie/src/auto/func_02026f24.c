/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02007100();                            /* extern */
s32 func_02026eec();                                /* extern */

void func_02026f24(void) {
    if (func_02026eec() != 0) {
        return;
    }
    func_02007100();
}
