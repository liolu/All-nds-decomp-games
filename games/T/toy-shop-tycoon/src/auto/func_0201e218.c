/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_0201e218(void *arg0) {
    void **temp_r1;
    void *temp_r2;
    void *temp_r2_2;

    temp_r2 = M2C_FIELD(arg0, void **, 0);
    if (temp_r2 == NULL) {
        return;
    }
    temp_r1                         = M2C_FIELD(arg0, void ***, 4);
    M2C_FIELD(temp_r2, void ***, 4) = temp_r1;
    *temp_r1                        = temp_r2;
    M2C_FIELD(arg0, void **, 0)     = NULL;
    M2C_FIELD(arg0, void ***, 4)    = NULL;
    temp_r2_2                       = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r2_2 == NULL) {
        return;
    }
    M2C_FIELD(temp_r2_2, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r2_2, s32 *, 0xC) - 1);
    M2C_FIELD(arg0, void **, 0xC)    = NULL;
}
