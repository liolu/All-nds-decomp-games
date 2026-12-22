/* compiler: dsi/1.1 */
#include "m2c.h"

u16 func_020c7a6c(void) {
    u16 temp_r0;

    temp_r0             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    return temp_r0;
}
