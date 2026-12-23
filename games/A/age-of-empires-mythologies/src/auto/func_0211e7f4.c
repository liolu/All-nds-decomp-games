/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0216a9a0;

void func_0211e7f4(void *arg0) {
    void *var_r2;
    void *var_r3;

    var_r2 = M2C_FIELD(&data_0216a9a0, void **, 0x18);
    if (var_r2 == NULL) {
        M2C_FIELD(&data_0216a9a0, void **, 0x18) = arg0;
    } else {
        var_r3 = M2C_FIELD(var_r2, void **, 0x4BC);
        if (var_r3 != NULL) {
            do {
                var_r2 = var_r3;
                var_r3 = M2C_FIELD(var_r3, void **, 0x4BC);
            } while (var_r3 != NULL);
        }
        M2C_FIELD(var_r2, void **, 0x4BC) = arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x4BC) = 0;
}
