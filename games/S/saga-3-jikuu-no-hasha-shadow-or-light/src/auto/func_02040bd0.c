/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02040c34();              /* extern */
M2C_UNK func_02040c48();              /* extern */

void func_02040bd0(void *arg0, void **arg1) {
    s32 temp_r1;
    void *temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0);
    if (*arg1 == arg0) {
        *arg1 = temp_r4;
    }
    M2C_FIELD(arg0, void **, 0) = (void *) M2C_FIELD(temp_r4, void **, 4);
    temp_r0                     = M2C_FIELD(temp_r4, void **, 4);
    if (temp_r0 != NULL) {
        func_02040c48(temp_r0 + 8, arg0);
    }
    func_02040c34(temp_r4 + 8, arg0 + 8);
    temp_r1 = M2C_FIELD(arg0, s32 *, 8) & ~1;
    if (arg0 == M2C_FIELD(temp_r1, void **, 0)) {
        M2C_FIELD(temp_r1, void **, 0) = temp_r4;
    } else {
        M2C_FIELD(temp_r1, void **, 4) = temp_r4;
    }
    M2C_FIELD(temp_r4, void **, 4) = arg0;
    func_02040c48(arg0 + 8, temp_r4);
}
