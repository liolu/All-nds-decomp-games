/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02007100();                            /* extern */
s32 func_0200d06c();                                /* extern */

void func_0200d07c(void) {
    if (func_0200d06c() != 0) {
        return;
    }
    func_02007100();
}
