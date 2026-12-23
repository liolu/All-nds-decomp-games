/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020d19c0();                                /* extern */

u16 func_020d1f98(void) {
    if (func_020d19c0() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x027FFCFA;
}
