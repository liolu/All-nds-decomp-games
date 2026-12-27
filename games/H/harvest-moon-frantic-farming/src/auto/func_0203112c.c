#include "m2c.h"

s32 func_020308dc();                                /* extern */

u16 func_0203112c(void) {
    if (func_020308dc() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x027FFCFA;
}
