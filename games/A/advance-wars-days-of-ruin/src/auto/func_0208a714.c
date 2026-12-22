#include "m2c.h"

u32 func_0208fe30();                         /* extern */
u32 func_0208ff4c();                         /* extern */
M2C_UNK func_02090034();            /* extern */

u32 func_0208a714(void *arg0) {
    u32 temp_r0;
    u32 temp_r0_2;

    temp_r0_2 = (u32) (M2C_FIELD(arg0, s32 *, 0x58) << 0x11) >> 0x1F;
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    func_02090034(0, 0);
    temp_r0 = func_0208ff4c(4);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    return func_0208fe30(0x124);
}
