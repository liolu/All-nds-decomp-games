/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02054ff8(s32 arg0) {
    if (arg0 == 0) {
        return 0x10;
    }
    return (arg0 + 0xF) & ~0xF;
}
