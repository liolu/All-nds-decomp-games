/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020d67f4();                                /* extern */

u16 func_020d708c(void) {
    if (func_020d67f4() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x027FFCFA;
}
