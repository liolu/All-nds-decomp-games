/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0206f7ac();                                /* extern */
void *func_02071848();                              /* extern */

void func_02070328(s32 arg0) {
    if (func_0206f7ac() == 0) {
        return;
    }
    M2C_FIELD(func_02071848(), s32 *, 0xC) = arg0;
}
