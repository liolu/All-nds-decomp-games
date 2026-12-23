/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_0202bdd8();                      /* extern */
M2C_UNK func_020472a4();                         /* extern */

void *func_02030e78(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x60);
    if (temp_r4 != 0) {
        func_020472a4(temp_r4);
        func_0200871c(temp_r4);
    }
    func_0202bdd8(arg0);
    return arg0;
}
