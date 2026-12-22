/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02091f64();           /* extern */
extern M2C_UNK data_02109840;

void func_02055888(s32 arg0, void *arg1) {
    s8 var_ip;
    s8 var_r1;

    var_r1 = -1;
    var_ip = 0;
loop_1:
    if (M2C_FIELD(arg1, u8 *, 0) ==
        M2C_FIELD(M2C_FIELD(((M2C_UNK *) ((s8 *) &data_02109840 + (var_ip * 4))), void **, 0x50), u8 *, 0x6BF)) {
        var_r1 = var_ip;
    } else {
        var_ip += 1;
        if ((s32) var_ip < 4) {
            goto loop_1;
        }
    }
    if (((s8) (var_ip - 1) != var_r1) && (var_r1 != -1)) {
        func_02091f64(&data_02109840, var_r1, M2C_FIELD(arg1, u8 *, 1));
    }
}
