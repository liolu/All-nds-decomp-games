/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0203b93c();                             /* extern */
s32 func_0203c5cc();                             /* extern */
M2C_UNK func_0203c6fc();                         /* extern */
M2C_UNK func_02045470();                      /* extern */

void func_020454a8(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    func_0203c6fc(temp_r4);
    if ((func_0203c5cc(temp_r4) == 0) && (func_0203b93c(temp_r4) == 0)) {
        func_02045470(arg0);
    }
}
