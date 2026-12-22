#include "m2c.h"

M2C_UNK func_02082040();                            /* extern */

void func_02090830(void *arg0) {
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;

    temp_r2 = M2C_FIELD(arg0, void **, 4);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, void **, 8) = (void *) M2C_FIELD(arg0, void **, 8);
        temp_r2_2                      = M2C_FIELD(arg0, void **, 8);
        if (temp_r2_2 != NULL) {
            M2C_FIELD(temp_r2_2, void **, 4) = (void *) M2C_FIELD(arg0, void **, 4);
        }
        if (arg0 == NULL) {
            return;
        }
        func_02082040();
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x38) = (void *) M2C_FIELD(arg0, void **, 8);
    temp_r2_3                                             = M2C_FIELD(arg0, void **, 8);
    if (temp_r2_3 != NULL) {
        M2C_FIELD(temp_r2_3, void **, 4) = NULL;
    }
    if (arg0 == NULL) {
        return;
    }
    func_02082040();
}
