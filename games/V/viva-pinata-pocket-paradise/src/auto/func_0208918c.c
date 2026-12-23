/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208c05c();                    /* extern */

void func_0208918c(void *arg0, s32 arg1) {
    *M2C_FIELD(arg0, s32 **, 0) = 0x16;
    func_0208c05c(arg1, M2C_FIELD(arg0, s32 *, 4));
}
