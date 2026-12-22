/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201b04c();    /* extern */

void func_02036920(void *arg0) {
    func_0201b04c(arg0, 0, 0x50);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 1);
}
