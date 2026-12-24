#include "m2c.h"

M2C_UNK func_020bd614();                            /* extern */

void func_0208822c(void *arg0) {
    void **temp_r2;
    void *temp_r2_2;

    if (arg0 == NULL) {
        return;
    }
    temp_r2 = M2C_FIELD(arg0, void ***, 4);
    if (temp_r2 != NULL) {
        *temp_r2 = M2C_FIELD(arg0, void **, 0);
    } else {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), void **, 0xC) = (void *) M2C_FIELD(arg0, void **, 0);
    }
    temp_r2_2 = M2C_FIELD(arg0, void **, 0);
    if (temp_r2_2 != NULL) {
        M2C_FIELD(temp_r2_2, void ***, 4) = (void **) M2C_FIELD(arg0, void ***, 4);
    } else {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), void ***, 8) = (void **) M2C_FIELD(arg0, void ***, 4);
    }
    func_020bd614(arg0);
}
