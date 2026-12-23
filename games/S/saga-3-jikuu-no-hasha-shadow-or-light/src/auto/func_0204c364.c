/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

u16 func_0201d068();                             /* extern */
void *func_0201d094();                   /* extern */

s8 func_0204c364(void *arg0) {
    u16 var_r1;

    var_r1 = func_0201d068(arg0 + 8);
    if (var_r1 == 0xFFFF) {
        var_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), u16 *, 2);
    }
    return M2C_FIELD(func_0201d094(arg0 + 8, var_r1), s8 *, 2);
}
