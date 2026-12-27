/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_ov004_0215bd14;
extern void *data_ov004_0215d620;

u32 func_ov004_0215950c(void) {
    u32 var_r0;

    var_r0 = 0;
loop_1:
    if ((s32) M2C_FIELD(data_ov004_0215d620, s32 *, 0x28) <=
        (s32) * ((M2C_UNK *) ((s8 *) &data_ov004_0215bd14 + (var_r0 * 4)))) {
        return var_r0;
    }
    var_r0 += 1;
    if (var_r0 >= 5U) {
        return 0U;
    }
    goto loop_1;
}
