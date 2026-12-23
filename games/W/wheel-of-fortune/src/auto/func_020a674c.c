/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020a674c(void) {
    if (*(u16 *) 0x02FFFC30 != 0xFFFF) {
        return 1;
    }
    return 0;
}
