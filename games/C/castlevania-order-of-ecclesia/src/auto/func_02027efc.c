/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_02100ccc;

void *func_02027efc(void) {
    s32 var_r3;
    void *temp_r0;

    var_r3 = 0;
loop_1:
    temp_r0 = (M2C_UNK *) ((s8 *) &data_02100ccc + (var_r3 * 8));
    if (M2C_FIELD(temp_r0, s32 *, 4) == 0) {
        return temp_r0;
    }
    var_r3 += 1;
    if (var_r3 >= 0x64) {
        return NULL;
    }
    goto loop_1;
}
