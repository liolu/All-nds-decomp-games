/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0207fa88();                                /* extern */

u16 func_020800fc(void) {
    if (func_0207fa88() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x027FFCFA;
}
