/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern M2C_UNK data_ov000_0213244c;

void func_ov000_020fee8c(void *arg0) {
    void *var_r1;
    void *var_r2;

    var_r2 = M2C_FIELD(&data_ov000_0213244c, void **, 0);
    if (var_r2 == NULL) {
        M2C_FIELD(&data_ov000_0213244c, void **, 0) = arg0;
        return;
    }
    var_r1 = M2C_FIELD(var_r2, void **, 0x1B8);
    if (var_r1 != NULL) {
        do {
            var_r2 = var_r1;
            var_r1 = M2C_FIELD(var_r1, void **, 0x1B8);
        } while (var_r1 != NULL);
    }
    M2C_FIELD(var_r2, void **, 0x1B8) = arg0;
}
