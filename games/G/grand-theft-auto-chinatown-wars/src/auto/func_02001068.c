/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001068(void *arg0) {
    void *temp_r1;
    void *temp_r3;
    void *temp_r3_2;
    void *var_r1;
    void *var_r2;
    void *var_r3;

    var_r1 = M2C_FIELD(arg0, void **, 8);
    if (var_r1 == NULL) {
        *M2C_FIELD(arg0, void ***, 0x10) = M2C_FIELD(arg0, void **, 0xC);
        temp_r1                          = M2C_FIELD(arg0, void **, 0xC);
        if (temp_r1 != NULL) {
            M2C_FIELD(temp_r1, void ***, 0x10) = (void **) M2C_FIELD(arg0, void ***, 0x10);
        }
    } else {
        temp_r3 = M2C_FIELD(arg0, void **, 0xC);
        if (temp_r3 == NULL) {
            *M2C_FIELD(arg0, void ***, 0x10)                       = var_r1;
            M2C_FIELD(M2C_FIELD(arg0, void **, 8), void ***, 0x10) = (void **) M2C_FIELD(arg0, void ***, 0x10);
            return;
        }
        var_r2 = M2C_FIELD(var_r1, void **, 0xC);
        if (var_r2 != NULL) {
            var_r3 = M2C_FIELD(var_r2, void **, 0xC);
            if (var_r3 != NULL) {
                do {
                    var_r1 = var_r2;
                    var_r2 = var_r3;
                    var_r3 = M2C_FIELD(var_r3, void **, 0xC);
                } while (var_r3 != NULL);
            }
            temp_r3_2                       = M2C_FIELD(var_r2, void **, 8);
            M2C_FIELD(var_r1, void **, 0xC) = temp_r3_2;
            if (temp_r3_2 != NULL) {
                M2C_FIELD(temp_r3_2, void **, 0x10) = (void *) (var_r1 + 0xC);
            }
            M2C_FIELD(var_r2, void **, 8)                            = (void *) M2C_FIELD(arg0, void **, 8);
            M2C_FIELD(var_r2, void **, 0xC)                          = (void *) M2C_FIELD(arg0, void **, 0xC);
            M2C_FIELD(var_r2, void ***, 0x10)                        = (void **) M2C_FIELD(arg0, void ***, 0x10);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x10) = (void **) (var_r2 + 0xC);
            M2C_FIELD(M2C_FIELD(arg0, void **, 8), void ***, 0x10)   = (void **) (var_r2 + 8);
            *M2C_FIELD(arg0, void ***, 0x10)                         = var_r2;
            return;
        }
        M2C_FIELD(var_r1, void **, 0xC)                          = temp_r3;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x10) = (void **) (var_r1 + 0xC);
        M2C_FIELD(var_r1, void ***, 0x10)                        = (void **) M2C_FIELD(arg0, void ***, 0x10);
        *M2C_FIELD(arg0, void ***, 0x10)                         = var_r1;
    }
}
