/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020edd00();                         /* extern */
M2C_UNK func_020ede08();                         /* extern */
s32 func_020ede4c();                                /* extern */

void func_02042b6c(void) {
    s32 temp_r4;

    temp_r4 = func_020ede4c();
    func_020edd00(1);
    func_020ede08(temp_r4);
}
