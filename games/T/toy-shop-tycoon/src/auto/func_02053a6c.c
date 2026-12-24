/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_020271a0();                            /* extern */

void func_02053a6c(void *arg0) {
    void **temp_r0;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0xFC);
    temp_r1 = M2C_FIELD(temp_r3, void **, 0);
    if (temp_r1 != NULL) {
        temp_r0                         = M2C_FIELD(temp_r3, void ***, 4);
        M2C_FIELD(temp_r1, void ***, 4) = temp_r0;
        *temp_r0                        = temp_r1;
        M2C_FIELD(temp_r3, void **, 0)  = NULL;
        M2C_FIELD(temp_r3, void ***, 4) = NULL;
        temp_r1_2                       = M2C_FIELD(temp_r3, void **, 0xC);
        if (temp_r1_2 != NULL) {
            M2C_FIELD(temp_r1_2, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r1_2, s32 *, 0xC) - 1);
            M2C_FIELD(temp_r3, void **, 0xC) = NULL;
        }
    }
    if (M2C_FIELD(arg0, void **, 0xFC) != NULL) {
        func_020271a0();
    }
    M2C_FIELD(arg0, void **, 0xFC) = NULL;
}
