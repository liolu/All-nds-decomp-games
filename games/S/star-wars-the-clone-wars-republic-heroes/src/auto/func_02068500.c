/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0206ab28();                           /* extern */

void func_02068500(s32 arg0, void *arg1, s32 arg2) {
    void **temp_r4;
    void *temp_r0;

    temp_r4 = M2C_FIELD(arg1, void ***, 4);
    temp_r0 = func_0206ab28(0xC);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 8) = arg2;
    }
    M2C_FIELD(temp_r0, void **, 0)  = (void *) *temp_r4;
    M2C_FIELD(temp_r0, void ***, 4) = temp_r4;
    M2C_FIELD(*temp_r4, void **, 4) = temp_r0;
    *temp_r4                        = temp_r0;
}
