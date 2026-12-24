/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02002c1c(void) {
    u16 temp_r1;
    void *new_var;
    new_var = (void *) 0x04001000;
    temp_r1 = *((u16 *) (((s8 *) new_var) + 0xC));
    if ((((s32) ((*((s32 *) (((s8 *) new_var) + 0))) & 7)) < 5) || (!(temp_r1 & 0x80))) {
        return ((((u32) (temp_r1 & 0x3C)) >> 2) << 0xE) + 0x06200000;
    }
    return 0;
}
