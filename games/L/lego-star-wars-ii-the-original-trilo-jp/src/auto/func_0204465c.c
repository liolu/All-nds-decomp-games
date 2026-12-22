/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205da90();                      /* extern */
extern M2C_UNK data_020fe770;

void *func_0204465c(void *arg0) {
    u8 temp_r0;
    void **var_r1;
    void *temp_r0_2;
    void *temp_r2;
    void *var_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fe770;
    temp_r2                        = M2C_FIELD(arg0, void **, 4);
    temp_r0                        = M2C_FIELD(temp_r2, u8 *, 0x6C8);
    if ((temp_r0 & 4) || (!(temp_r0 & 1) && !(temp_r0 & 2))) {
        M2C_FIELD(temp_r2, s8 *, 0x2AB)                     = 1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 4), s8 *, 0x283) = 1;
    }
    var_r1 = M2C_FIELD(arg0, void ***, 0x14);
    if (var_r1 != NULL) {
        var_r2    = *var_r1;
        temp_r0_2 = arg0 + 0x14;
        if (var_r2 != temp_r0_2) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0_2);
        }
        *var_r1 = M2C_FIELD(arg0, void **, 0x18);
    }
    func_0205da90(arg0);
    return arg0;
}
