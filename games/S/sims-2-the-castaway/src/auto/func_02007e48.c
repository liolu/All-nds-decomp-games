#include "m2c.h"

s32 func_02008080();                                /* extern */
M2C_UNK func_020080ac(void *, void *);              /* extern */

void func_02007e48(void *arg0, void *arg1) {
    void *var_r0;
    void *var_r1;

    if (arg1 == NULL) {
        return;
    }
    if (func_02008080() != 0) {
        return;
    }
    func_020080ac(arg0, arg1);
    var_r0 = M2C_FIELD(arg0, void **, 0xC);
    if (var_r0 == NULL) {
        M2C_FIELD(arg0, void **, 0xC) = arg1;
        return;
    }
    var_r1 = M2C_FIELD(var_r0, void **, 0x14);
    if (var_r1 != NULL) {
        do {
            var_r0 = var_r1;
            var_r1 = M2C_FIELD(var_r1, void **, 0x14);
        } while (var_r1 != NULL);
    }
    M2C_FIELD(var_r0, void **, 0x14) = arg1;
}
