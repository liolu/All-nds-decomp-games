/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206f7ac();                              /* extern */

void func_020703c8(s32 arg0) {
    if (func_0206f7ac() == NULL) {
        return;
    }
    M2C_FIELD(func_0206f7ac(), s32 *, 0x260) = arg0;
}
