/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020122ac();             /* extern */
M2C_UNK func_02012f28();             /* extern */
M2C_UNK func_02013960();             /* extern */
M2C_UNK func_020139c8();                      /* extern */
s32 func_02019498();                    /* extern */
s32 func_0203a32c();                         /* extern */
M2C_UNK func_020454dc();   /* extern */
M2C_UNK func_02045504();   /* extern */

void func_02012628(void *arg0) {
    s32 var_r0;

    func_02045504(2, 0, 1);
    func_02013960(arg0, 0);
    func_020139c8(arg0);
    func_02012f28(arg0, 1);
    func_020122ac(arg0, 0xB);
    var_r0 = func_0203a32c(0x68);
    if (var_r0 != 0) {
        var_r0 = func_02019498(var_r0, 1);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0;
    func_020454dc(2, 1, 1);
}
