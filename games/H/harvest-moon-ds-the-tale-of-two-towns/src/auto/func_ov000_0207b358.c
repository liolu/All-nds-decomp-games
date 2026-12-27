/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov000_0207b358(void) {
    if (((s32) (*(u16 *) 0x02FFFFA8 & 0x8000) >> 0xF) != 0) {
        return 1;
    }
    return 0;
}
