/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_020917d0();               /* extern */
M2C_UNK func_02091f64();           /* extern */
extern M2C_UNK data_02109840;

void func_0205578c(s32 arg0, u8 *arg1) {
    s8 temp_r4;
    s8 var_r2;
    s8 var_r4;
    void *temp_r0;

    var_r2 = -1;
    var_r4 = 0;
loop_1:
    temp_r0 = M2C_FIELD(((M2C_UNK *) ((s8 *) &data_02109840 + (var_r4 * 4))), void **, 0x50);
    if (temp_r0 != NULL) {
        if (*arg1 == M2C_FIELD(temp_r0, u8 *, 0x6BF)) {
            var_r2 = var_r4;
        }
        var_r4 += 1;
        if ((s32) var_r4 < 4) {
            goto loop_1;
        }
    }
    temp_r4 = var_r4 - 1;
    if (var_r2 == -1) {
        return;
    }
    if (temp_r4 != var_r2) {
        func_02091f64(&data_02109840, var_r2, temp_r4);
    }
    func_020917d0(&data_02109840, temp_r4);
}
