/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02019ff4();                             /* extern */

s32 func_02014170(u16 *arg0) {
    if (func_02019ff4(*arg0) == 0) {
        return 1;
    }
    return 0;
}
