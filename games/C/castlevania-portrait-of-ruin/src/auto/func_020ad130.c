/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_021cd310;

void func_020ad130(void *arg0) {
    void *var_r1;
    void *var_r2;

    var_r2 = data_021cd310;
    if (var_r2 == NULL) {
        data_021cd310 = arg0;
    } else {
        var_r1 = M2C_FIELD(var_r2, void **, 0x4BC);
        if (var_r1 != NULL) {
            do {
                var_r2 = var_r1;
                var_r1 = M2C_FIELD(var_r1, void **, 0x4BC);
            } while (var_r1 != NULL);
        }
        M2C_FIELD(var_r2, void **, 0x4BC) = arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x4BC) = 0;
}
