/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020079a4();                                /* extern */
extern void *data_020c1764;

s32 func_020079e8(void) {
    s32 temp_r0;

    temp_r0 = func_020079a4();
    if (temp_r0 != -1) {
        return M2C_FIELD(M2C_FIELD(M2C_FIELD(data_020c1764, void **, 0x14), void **, 0x30), s32 *, 0xEC) + (0xA8 * temp_r0);
    }
    return 0;
}
