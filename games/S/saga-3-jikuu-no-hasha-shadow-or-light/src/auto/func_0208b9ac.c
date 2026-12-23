/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0208235c();                                /* extern */
s32 func_0208b524();                                /* extern */

s32 func_0208b9ac(void) {
    if (func_0208b524() != 0) {
        return func_0208235c();
    }
    return 0;
}
