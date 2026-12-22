/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0211ae9c();                                /* extern */

u16 func_0211b488(void) {
    if (func_0211ae9c() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x027FFCFA;
}
