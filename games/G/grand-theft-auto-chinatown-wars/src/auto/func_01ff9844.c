/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02006f44();                         /* extern */
M2C_UNK func_0200bf7c();                      /* extern */

void func_01ff9844(void *arg0) {
    void *temp_r4;
    void *var_r5;

    var_r5  = M2C_FIELD(arg0, void **, 0x10);
    temp_r4 = arg0 + 0x10;
    if (var_r5 != temp_r4) {
        do {
            if (M2C_FIELD(var_r5, u16 *, 0xC) != 0) {
                func_0200bf7c(var_r5);
            }
            var_r5 = M2C_FIELD(var_r5, void **, 0);
        } while (var_r5 != temp_r4);
    }
    func_02006f44(M2C_FIELD(arg0, s32 *, 0));
    func_02006f44(M2C_FIELD(arg0, s32 *, 4));
}
