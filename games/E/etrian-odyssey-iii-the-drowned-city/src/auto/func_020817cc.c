/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02080c5c();                              /* extern */

void func_020817cc(s32 arg0) {
    if (func_02080c5c() == NULL) {
        return;
    }
    M2C_FIELD(func_02080c5c(), s32 *, 0x40) = arg0;
}
