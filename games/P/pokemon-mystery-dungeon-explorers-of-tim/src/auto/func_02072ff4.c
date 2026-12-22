/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02071bb0();            /* extern */
s32 func_020780cc();                                /* extern */

void func_02072ff4(M2C_UNK arg0) {
    M2C_UNK var_r1;

    if (func_020780cc() != 0) {
        var_r1 = 5;
    } else {
        var_r1 = 0;
    }
    func_02071bb0(arg0, var_r1);
}
