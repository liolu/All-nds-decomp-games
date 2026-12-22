/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02007100();                            /* extern */
s32 func_020271c4();                                /* extern */

void func_020271fc(void) {
    if (func_020271c4() != 0) {
        return;
    }
    func_02007100();
}
