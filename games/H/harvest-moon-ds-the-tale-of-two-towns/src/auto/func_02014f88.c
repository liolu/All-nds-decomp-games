/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0201461c();                                /* extern */

u16 func_02014f88(void) {
    if (func_0201461c() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x02FFFCFA;
}
