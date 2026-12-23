/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02046380();                                /* extern */

u16 func_0204698c(void) {
    if (func_02046380() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x027FFCFA;
}
