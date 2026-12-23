/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0200eaa0();                                /* extern */

u16 func_0200f004(void) {
    if (func_0200eaa0() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x02FFFCFA;
}
