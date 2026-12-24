/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020bd4ec();                            /* extern */
M2C_UNK func_020bd504();                            /* extern */
M2C_UNK func_020bd51c();                            /* extern */
extern M2C_UNK data_022bd42c;

void func_020bd4b0(void) {
    s32 var_r2;

    var_r2 = 0;
loop_1:
    if (M2C_FIELD(((M2C_UNK *) ((s8 *) &data_022bd42c + (var_r2 * 0x10))), s32 *, 4) != 0) {
        var_r2 += 1;
        if (var_r2 < 0x200) {
            goto loop_1;
        }
    }
    func_020bd4ec();
    func_020bd504();
    func_020bd51c();
}
