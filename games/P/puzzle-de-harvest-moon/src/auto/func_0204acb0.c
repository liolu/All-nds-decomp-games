#include "m2c.h"

s32 func_0204a418();                                /* extern */

u16 func_0204acb0(void) {
    if (func_0204a418() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x027FFCFA;
}
