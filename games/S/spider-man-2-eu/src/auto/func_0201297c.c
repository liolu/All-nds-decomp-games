/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020122ac();             /* extern */
M2C_UNK func_020139c8();                            /* extern */
s32 func_0201a6a0(); /* extern */
s32 func_0203a32c();                         /* extern */
extern M2C_UNK data_0207818c;

void func_0201297c(void *arg0) {
    s32 var_r0;

    func_020139c8();
    func_020122ac(arg0, 4);
    var_r0 = func_0203a32c(0x54);
    if (var_r0 != 0) {
        var_r0 = func_0201a6a0(var_r0, &data_0207818c, 0, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0;
}
