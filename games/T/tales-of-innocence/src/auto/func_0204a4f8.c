/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02049fb0();                                /* extern */

u16 func_0204a4f8(void) {
    if (func_02049fb0() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x027FFCFA;
}
