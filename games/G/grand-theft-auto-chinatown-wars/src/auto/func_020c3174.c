/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020c3174(void *arg0) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0) = NULL;
    }
    M2C_FIELD(arg0, s8 *, 4)    = 1;
    M2C_FIELD(arg0, s8 *, 7)    = 0;
    M2C_FIELD(arg0, s8 *, 8)    = 0;
    M2C_FIELD(arg0, s8 *, 9)    = 0;
    M2C_FIELD(arg0, s8 *, 0xA)  = 1;
    M2C_FIELD(arg0, s8 *, 0xB)  = 0;
    M2C_FIELD(arg0, s16 *, 0xC) = 0x12C;
}
