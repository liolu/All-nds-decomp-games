/* compiler: 1.2/sp4 */
#include "m2c.h"

extern void *data_020e0788;

s32 func_0206d448(void) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(data_020e0788, u8 *, 0x63C);
    if (((u32) temp_r0 >= 0x4BU) && ((u32) temp_r0 <= 0x61U)) {
        return 1;
    }
    return 0;
}
