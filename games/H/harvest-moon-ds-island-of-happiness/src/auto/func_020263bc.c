#include "m2c.h"

s32 func_02025afc();                                /* extern */

u16 func_020263bc(void) {
    if (func_02025afc() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x027FFCFA;
}
