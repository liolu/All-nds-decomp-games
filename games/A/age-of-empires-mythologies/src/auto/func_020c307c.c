/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02014374();                    /* extern */

void func_020c307c(void *arg0, s32 arg1) {
    func_02014374(M2C_FIELD(arg0, s32 *, 0));
    func_02014374(M2C_FIELD(arg0, s32 *, 4), arg1);
    func_02014374(M2C_FIELD(arg0, s32 *, 8), arg1);
}
