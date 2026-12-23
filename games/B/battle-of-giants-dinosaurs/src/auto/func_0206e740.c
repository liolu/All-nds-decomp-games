/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203b81c();                      /* extern */
M2C_UNK func_0206c25c();                      /* extern */
M2C_UNK func_0206e798();               /* extern */
extern M2C_UNK data_020b7a64;

void *func_0206e740(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b7a64;
    temp_r0                        = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r0 != 0) {
        func_0206e798(temp_r0, 0, 0);
    }
    func_0206c25c(arg0);
    func_0203b81c(arg0);
    return arg0;
}
