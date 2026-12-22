/* compiler: dsi/1.1p1 */
#include "m2c.h"

void func_02036534(void *arg0, void *arg1) {
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg1, void **, 0x6C);
    temp_r2 = M2C_FIELD(arg1, void **, 0x68);
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, void **, 0x68) = temp_r2;
    } else {
        M2C_FIELD(arg0, void **, 4) = temp_r2;
    }
    temp_r2_2 = M2C_FIELD(arg1, void **, 0x68);
    if (temp_r2_2 != NULL) {
        M2C_FIELD(temp_r2_2, void **, 0x6C) = (void *) M2C_FIELD(arg1, void **, 0x6C);
        return;
    }
    M2C_FIELD(arg0, void **, 0) = (void *) M2C_FIELD(arg1, void **, 0x6C);
}
