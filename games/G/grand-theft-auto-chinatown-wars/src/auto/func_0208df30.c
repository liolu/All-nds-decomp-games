/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                    /* extern */
M2C_UNK func_0208df14();                         /* extern */
M2C_UNK func_0208e30c();                            /* extern */

void func_0208df30(void *arg0) {
    func_0208e30c();
    func_0208df14(arg0 + 0x22);
    func_01ff80c4(arg0 + 0x18, 0);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}
