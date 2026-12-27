#include "m2c.h"

M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203eb0c();             /* extern */

void func_020844e4(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_r0 == NULL) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        func_0203eb0c(temp_r0, 0);
    } else {
        func_0203c898(M2C_FIELD(temp_r0, void **, 0x50));
        func_0203c898(M2C_FIELD(arg0, void **, 0x14));
    }
    M2C_FIELD(arg0, void **, 0x14) = NULL;
}
