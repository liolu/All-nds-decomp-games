#include "m2c.h"

M2C_UNK func_02093e0c();             /* extern */
M2C_UNK func_02096328();                            /* extern */
M2C_UNK func_0209633c();                            /* extern */

void func_02096dc8(void *arg0) {
    void *temp_r6;
    void *var_r0;

    func_02096328();
    var_r0 = M2C_FIELD(arg0, void **, 0x18);
    if (var_r0 != NULL) {
        do {
            temp_r6                       = M2C_FIELD(var_r0, void **, 4);
            M2C_FIELD(var_r0, s32 *, 0)   = 0;
            M2C_FIELD(var_r0, void **, 4) = NULL;
            func_02093e0c(var_r0, 8);
            var_r0 = temp_r6;
        } while (temp_r6 != NULL);
    }
    func_0209633c();
}
