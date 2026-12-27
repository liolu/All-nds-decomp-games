#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0202ba04();             /* extern */

void func_0204af70(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_r0 == NULL) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        func_0202ba04(temp_r0, 0);
    } else {
        func_02029180(M2C_FIELD(temp_r0, void **, 0x50));
        func_02029180(M2C_FIELD(arg0, void **, 0x14));
    }
    M2C_FIELD(arg0, void **, 0x14) = NULL;
}
