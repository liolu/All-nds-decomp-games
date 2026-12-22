#include "m2c.h"

s32 func_02011450();                                /* extern */

u16 func_02011d58(void) {
    if (func_02011450() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x027FFCFA;
}
