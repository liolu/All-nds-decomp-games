/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02134d74();
void func_02134d50();
void func_ov001_02215e48(void **arg0, void *arg1) {
    s32 temp_r0;

    temp_r0                      = func_02134d74(1);
    M2C_FIELD(*arg0, void **, 4) = arg1;
    M2C_FIELD(arg1, void **, 0)  = (void *) *arg0;
    M2C_FIELD(arg1, void ***, 4) = arg0;
    *arg0                        = arg1;
    func_02134d50(temp_r0);
}
