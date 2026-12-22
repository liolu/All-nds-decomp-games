/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_0217e4f0;

s32 func_0203bfc0(void) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(data_0217e4f0, u8 *, 0x84);
    switch (temp_r0) {                              /* irregular */
        default:
        case 0:
            return 1;
        case 1:
            return 2;
        case 2:
            return 3;
    }
}
