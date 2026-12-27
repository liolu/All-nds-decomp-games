/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov000_02074c00(void) {
    if (((s32) (*(u16 *) 0x02FFFFA8 & 0x8000) >> 0xF) != 0) {
        return 1;
    }
    return 0;
}
