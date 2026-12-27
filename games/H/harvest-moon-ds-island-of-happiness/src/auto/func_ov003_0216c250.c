/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_ov003_02171684;
extern void *data_ov003_02173340;

u32 func_ov003_0216c250(void) {
    u32 var_r0;

    var_r0 = 0;
loop_1:
    if ((s32) M2C_FIELD(data_ov003_02173340, s32 *, 0x28) <=
        (s32) * ((M2C_UNK *) ((s8 *) &data_ov003_02171684 + (var_r0 * 4)))) {
        return var_r0;
    }
    var_r0 += 1;
    if (var_r0 >= 7U) {
        return 0U;
    }
    goto loop_1;
}
