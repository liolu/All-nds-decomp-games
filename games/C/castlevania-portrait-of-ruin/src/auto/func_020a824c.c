/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020a79f4();                                /* extern */

u16 func_020a824c(void) {
    if (func_020a79f4() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x027FFCFA;
}
