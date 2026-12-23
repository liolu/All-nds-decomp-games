/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02050d54();                                /* extern */

s32 func_02051c20(void) {
    if (func_02050d54() != 0) {
        return 1;
    }
    return 0;
}
