/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern M2C_UNK data_ov006_02166e54;

void func_ov006_02161c64(void *arg0) {
    void *var_r1;
    void *var_r2;

    var_r2 = M2C_FIELD(&data_ov006_02166e54, void **, 0);
    if (var_r2 == NULL) {
        M2C_FIELD(&data_ov006_02166e54, void **, 0) = arg0;
        return;
    }
    var_r1 = M2C_FIELD(var_r2, void **, 0x78);
    if (var_r1 != NULL) {
        do {
            var_r2 = var_r1;
            var_r1 = M2C_FIELD(var_r1, void **, 0x78);
        } while (var_r1 != NULL);
    }
    M2C_FIELD(var_r2, void **, 0x78) = arg0;
}
