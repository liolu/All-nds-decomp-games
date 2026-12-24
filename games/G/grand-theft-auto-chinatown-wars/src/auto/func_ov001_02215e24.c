/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02134d74();
void func_02134d50();
void func_ov001_02215e24(void *arg0) {
    s32 temp_r0;

    temp_r0                                             = func_02134d74(1);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), void ***, 4) = (void **) M2C_FIELD(arg0, void ***, 4);
    *M2C_FIELD(arg0, void ***, 4)                       = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(arg0, void ***, 4)                        = NULL;
    M2C_FIELD(arg0, void **, 0)                         = NULL;
    func_02134d50(temp_r0);
}
