/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0206c4e0(void *arg0) {
    void *temp_r2;
    void *temp_r2_2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x94);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, void **, 0x98) = (void *) M2C_FIELD(arg0, void **, 0x98);
    }
    temp_r2_2 = M2C_FIELD(arg0, void **, 0x98);
    if (temp_r2_2 != NULL) {
        M2C_FIELD(temp_r2_2, void **, 0x94) = (void *) M2C_FIELD(arg0, void **, 0x94);
    }
    M2C_FIELD(arg0, void **, 0x94) = NULL;
    M2C_FIELD(arg0, void **, 0x98) = NULL;
}
