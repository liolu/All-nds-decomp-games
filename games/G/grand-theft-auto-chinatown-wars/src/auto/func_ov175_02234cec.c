/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02007778(); /* extern */
M2C_UNK func_0200c420();                 /* extern */
extern M2C_UNK data_027e0118;

void func_ov175_02234cec(void **arg0, s32 arg1) {
    void *var_r0;

    if (arg1 != 0) {
        var_r0 = func_02007778(&data_027e0118, arg1, 0, 0, 0, 0, 0, 3, 0x10, 0, 0);
    } else {
        var_r0 = NULL;
    }
    *arg0                         = var_r0;
    M2C_FIELD(var_r0, u8 *, 0x12) = (u8) (4 | (M2C_FIELD(var_r0, u8 *, 0x12) & 3));
    func_0200c420(*arg0, 0);
}
