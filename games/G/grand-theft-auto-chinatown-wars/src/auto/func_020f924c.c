/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021e0eb4;

void func_020f924c(void **arg0, s32 arg1) {
    void *temp_r1;
    void *var_r2;

    var_r2 = *arg0;
    if (var_r2 != arg0) {
    loop_1:
        if (arg1 == M2C_FIELD(var_r2, u16 *, 0x2C)) {
            M2C_FIELD(M2C_FIELD(var_r2, void **, 0), void ***, 4) = (void **) M2C_FIELD(var_r2, void ***, 4);
            *M2C_FIELD(var_r2, void ***, 4)                       = M2C_FIELD(var_r2, void **, 0);
            M2C_FIELD(var_r2, void **, 0)                         = NULL;
            if (var_r2 != NULL) {
                temp_r1 = M2C_FIELD(var_r2, void **, 0);
                if (temp_r1 != NULL) {
                    M2C_FIELD(temp_r1, void ***, 4) = (void **) M2C_FIELD(var_r2, void ***, 4);
                    *M2C_FIELD(var_r2, void ***, 4) = M2C_FIELD(var_r2, void **, 0);
                    M2C_FIELD(var_r2, void **, 0)   = NULL;
                }
                M2C_FIELD(var_r2, void **, 0)         = (void *) M2C_FIELD(&data_021e0eb4, void **, 0);
                M2C_FIELD(&data_021e0eb4, void **, 0) = var_r2;
                M2C_FIELD(&data_021e0eb4, u16 *, 4) += 1;
            }
        } else {
            var_r2 = M2C_FIELD(var_r2, void **, 0);
            if (var_r2 == arg0) {

            } else {
                goto loop_1;
            }
        }
    }
}
