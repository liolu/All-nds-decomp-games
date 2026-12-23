/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020212e0();                    /* extern */
s32 func_020212fc();                                /* extern */
s32 func_0202134c();                     /* extern */
M2C_UNK func_0210060c();                         /* extern */
M2C_UNK func_02145a84();                         /* extern */

void func_021448f4(void *arg0) {
    s32 temp_r4;

    func_0210060c(arg0 + 0x14C);
    func_02145a84(arg0 + 0x178);
    if (M2C_FIELD(arg0, u8 *, 0x1D4) != 0) {
        temp_r4 = func_0202134c(arg0 + 0x1C, 0x53554954);
        if (func_020212fc() == 0) {
            func_020212e0(temp_r4, 1);
        }
    }
}
