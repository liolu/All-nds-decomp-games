/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0200e5bc();                                /* extern */

u16 func_0200edc4(void) {
    if (func_0200e5bc() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x02FFFCFA;
}
