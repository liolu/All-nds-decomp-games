/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020428d8();                            /* extern */
M2C_UNK func_020ed920();          /* extern */
M2C_UNK func_020edd00();                         /* extern */
M2C_UNK func_020ede08();                         /* extern */
s32 func_020ede4c();                                /* extern */

void func_02042d24(void) {
    s32 temp_r4;

    func_020428d8();
    func_020ed920(0, 0, 0, 0);
    temp_r4 = func_020ede4c();
    func_020edd00(1);
    func_020ede08(temp_r4);
}
