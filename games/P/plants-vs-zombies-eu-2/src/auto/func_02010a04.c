/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020100bc();                                /* extern */

u16 func_02010a04(void) {
    if (func_020100bc() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x02FFFCFA;
}
