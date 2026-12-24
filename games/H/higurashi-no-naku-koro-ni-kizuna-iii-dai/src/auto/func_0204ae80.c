#include "m2c.h"

void func_0204ac0c();
extern M2C_UNK data_0210cc70;

void func_0204ae80(void) {
    void **temp_r2;
    void *temp_r5;
    void *var_r0;

    temp_r2  = M2C_FIELD(M2C_FIELD(&data_0210cc70, void **, 4), void ***, 0x28);
    var_r0   = *temp_r2;
    *temp_r2 = NULL;
    if (var_r0 == 0) {
        return;
    }
    do {
        temp_r5                       = M2C_FIELD(var_r0, void **, 4);
        M2C_FIELD(var_r0, void **, 4) = NULL;
        M2C_FIELD(var_r0, s32 *, 0)   = 0;
        func_0204ac0c(var_r0);
        var_r0 = temp_r5;
    } while (temp_r5 != 0);
}
