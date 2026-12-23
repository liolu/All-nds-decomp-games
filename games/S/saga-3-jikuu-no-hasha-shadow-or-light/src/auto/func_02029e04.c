/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

u32 func_02029e04(s32 arg0, u32 arg1) {
    if (3 & arg1) {
        return (arg1 & ~3) + 4;
    }
    return arg1 >> 2;
}
