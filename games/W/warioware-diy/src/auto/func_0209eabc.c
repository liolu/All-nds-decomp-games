#include "m2c.h"

s32 func_0209e1fc();                                /* extern */

u16 func_0209eabc(void) {
    if (func_0209e1fc() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x027FFCFA;
}
