/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02085e30();                            /* extern */
M2C_UNK func_0208ce0c();          /* extern */
M2C_UNK func_0208d1f4();                         /* extern */
M2C_UNK func_0208d308();                         /* extern */
s32 func_0208d34c();                                /* extern */

void func_020850c8(void) {
    s32 temp_r4;

    func_02085e30();
    func_0208ce0c(0, 0, 0, 0);
    temp_r4 = func_0208d34c();
    func_0208d1f4(1);
    func_0208d308(temp_r4);
}
