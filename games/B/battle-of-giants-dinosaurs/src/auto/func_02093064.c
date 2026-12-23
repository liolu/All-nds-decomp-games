/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02029080();                              /* extern */

s32 func_02093064(void) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(M2C_FIELD(func_02029080(), void **, 0x18), u16 *, 0x10);
    switch ((s32) temp_r1) {                        /* irregular */
        case 0x20:
            return 5;
        case 0x40:
            return 6;
        case 0x80:
            return 7;
        case 0x100:
            return 8;
        default:
            return 0;
    }
}
