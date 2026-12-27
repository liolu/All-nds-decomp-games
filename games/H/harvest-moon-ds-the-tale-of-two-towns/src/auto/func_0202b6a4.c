/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020281c4();             /* extern */
M2C_UNK func_0202ab4c();                            /* extern */
M2C_UNK func_0202ab60();                            /* extern */

void func_0202b6a4(void *arg0) {
    void *temp_r6;
    void *var_r0;

    func_0202ab4c();
    var_r0 = M2C_FIELD(arg0, void **, 0x18);
    if (var_r0 != NULL) {
        do {
            temp_r6                       = M2C_FIELD(var_r0, void **, 4);
            M2C_FIELD(var_r0, s32 *, 0)   = 0;
            M2C_FIELD(var_r0, void **, 4) = NULL;
            func_020281c4(var_r0, 8);
            var_r0 = temp_r6;
        } while (temp_r6 != NULL);
    }
    func_0202ab60();
}
