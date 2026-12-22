/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020100b0(void) {
    if (*(u16 *) 0x02FFFC30 != 0xFFFF) {
        return 1;
    }
    return 0;
}
