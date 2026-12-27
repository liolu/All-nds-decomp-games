#include "m2c.h"

s32 func_020b4e1c();                                /* extern */

u16 func_020b56dc(void) {
    if (func_020b4e1c() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x027FFCFA;
}
