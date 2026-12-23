/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02005d7c();                      /* extern */
M2C_UNK func_02008000();                      /* extern */
M2C_UNK func_020080e8();                      /* extern */
M2C_UNK func_02042bd8();                      /* extern */
M2C_UNK func_0204e7e4();                      /* extern */

void *func_0204dbe0(void *arg0) {
    void **var_r1;
    void *temp_r0;
    void *temp_r5;
    void *var_r2;

    func_02008000(M2C_FIELD(arg0, void **, 0x48));
    func_0204e7e4(arg0 + 0x28);
    temp_r5 = arg0 + 0x10;
    func_02005d7c(temp_r5 + 0xC);
    func_020080e8(temp_r5);
    var_r1  = M2C_FIELD(arg0, void ***, 8);
    temp_r0 = arg0 + 8;
    if (var_r1 != NULL) {
        var_r2 = *var_r1;
        if (var_r2 != temp_r0) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1 = M2C_FIELD(temp_r0, void **, 4);
    }
    func_02042bd8(arg0 + 4);
    func_02008000(arg0);
    return arg0;
}
