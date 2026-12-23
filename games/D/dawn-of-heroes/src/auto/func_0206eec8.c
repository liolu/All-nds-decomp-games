/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206ce90();                         /* extern */
M2C_UNK func_0206d7ec();                      /* extern */
M2C_UNK func_0207238c();                /* extern */
M2C_UNK func_020739e4();                     /* extern */

void func_0206eec8(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_0207238c(arg0, 1);
    func_020739e4(arg0);
    func_0206ce90(M2C_FIELD(temp_r4, s32 *, 0x5C8));
    func_0206d7ec(temp_r4);
    *arg0 = NULL;
}
