/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02080c5c();                              /* extern */

void func_020817ec(s8 arg0) {
    if (func_02080c5c() == NULL) {
        return;
    }
    M2C_FIELD(func_02080c5c(), s8 *, 0xC0) = arg0;
}
