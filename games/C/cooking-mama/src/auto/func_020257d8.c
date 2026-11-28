/* compiler: 2.0/sp1p5 -O4,s -flag opt_generateconditionalassignments */
/* near start: 7 diffs with profile "2.0/sp1p5 -O4,s" */
#include "m2c.h"

M2C_UNK func_020197fc();                            /* extern */
M2C_UNK func_0202bc4c(s32, M2C_UNK);                /* extern */
extern s32 data_020d4598;

void func_020257d8(s32 arg0) {
    M2C_UNK var_r5;
    s32 var_r4;

    func_020197fc();
    var_r4 = 3;
    if (data_020d4598 != 0) {
        var_r5 = 0;
    } else {
        var_r5 = 0x1F;
    }
    do {
        func_0202bc4c(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x24), var_r5);
        var_r4 += 1;
    } while (var_r4 < 5);
}
