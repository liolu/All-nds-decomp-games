/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201db4c();                            /* extern */

void func_ov001_0215975c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return;
    }
    func_0201db4c();
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
