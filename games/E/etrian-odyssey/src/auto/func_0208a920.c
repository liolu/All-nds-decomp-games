#include "m2c.h"

s32 func_02076354();                                /* extern */
M2C_UNK func_02076b98();                            /* extern */
M2C_UNK func_02076c14(s32, M2C_UNK);                /* extern */
M2C_UNK func_02076e5c(s32, M2C_UNK);                /* extern */

void func_0208a920(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02076354();
    func_02076b98();
    func_02076e5c(temp_r4, arg0);
    func_02076c14(temp_r4, arg0);
}
