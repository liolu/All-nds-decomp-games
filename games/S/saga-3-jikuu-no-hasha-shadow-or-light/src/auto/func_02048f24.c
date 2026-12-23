/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0203e010();                             /* extern */

s32 func_02048f24(s32 arg0) {
    if (func_0203e010(arg0 + 0x58) != -1) {
        return 1;
    }
    return 0;
}
