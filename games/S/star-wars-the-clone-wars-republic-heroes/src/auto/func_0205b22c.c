/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205ad18();                                /* extern */

u16 func_0205b22c(void) {
    if (func_0205ad18() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x027FFCFA;
}
