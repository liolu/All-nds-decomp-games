/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200ed24();                            /* extern */

void func_0200c5ec(void *arg0, void *arg1) {
    void **temp_r0_2;
    void **temp_r1;
    void *temp_r0;
    void *temp_r1_2;

    func_0200ed24();
    temp_r1 = M2C_FIELD(arg1, void ***, 4);
    temp_r0 = M2C_FIELD(arg1, void **, 0);
    if (temp_r1 != NULL) {
        *temp_r1 = temp_r0;
    } else {
        M2C_FIELD(arg0, void **, 8) = temp_r0;
    }
    temp_r1_2 = M2C_FIELD(arg1, void **, 0);
    temp_r0_2 = M2C_FIELD(arg1, void ***, 4);
    if (temp_r1_2 != NULL) {
        M2C_FIELD(temp_r1_2, void ***, 4) = temp_r0_2;
    } else {
        M2C_FIELD(arg0, void ***, 0x10) = temp_r0_2;
    }
    M2C_FIELD(arg1, void **, 0)  = NULL;
    M2C_FIELD(arg1, void ***, 4) = NULL;
    M2C_FIELD(arg1, s8 *, 0xE)   = 0;
}
