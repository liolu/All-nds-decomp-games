/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0213bc88();                            /* extern */
M2C_UNK func_0213bcbc();                         /* extern */
M2C_UNK func_0213bcc8();                         /* extern */
s32 func_0213c1bc();                             /* extern */

void func_0200304c(void *arg0) {
    s32 var_r0;

    func_0213bcbc(M2C_FIELD(arg0, u16 *, 4));
    if (func_0213c1bc(M2C_FIELD(arg0, s32 *, 0)) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_0213bc88();
    }
    func_0213bcc8(M2C_FIELD(arg0, u16 *, 4));
}
