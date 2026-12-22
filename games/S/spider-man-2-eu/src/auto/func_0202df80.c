/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02035710();                /* extern */
void *func_020364b4();      /* extern */
void *func_0203a32c();                       /* extern */

void func_0202df80(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *var_r0;

    var_r0 = func_0203a32c(0x28);
    if (var_r0 != NULL) {
        var_r0 = func_020364b4(var_r0, arg1, arg2);
    }
    M2C_FIELD(arg0, void **, 0x14) = var_r0;
    func_02035710(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x20), 2);
    M2C_FIELD(arg0, s32 *, 4) = 1;
}
