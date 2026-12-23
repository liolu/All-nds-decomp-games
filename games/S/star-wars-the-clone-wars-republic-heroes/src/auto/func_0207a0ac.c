/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0206ab28();                           /* extern */
extern M2C_UNK data_020abf20;
extern M2C_UNK data_020abf38;

void func_0207a0ac(void *arg0, s32 arg1) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = func_0206ab28(8);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020abf38;
        M2C_FIELD(temp_r0, s32 *, 4)      = arg1;
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020abf20;
    }
    temp_r0_2 = func_0206ab28(0xC);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, void **, 8) = temp_r0;
    }
    M2C_FIELD(temp_r0_2, void **, 0)                   = (void *) M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_r0_2, void **, 4)                   = (void *) (arg0 + 8);
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4) = temp_r0_2;
    M2C_FIELD(arg0, void **, 8)                        = temp_r0_2;
}
