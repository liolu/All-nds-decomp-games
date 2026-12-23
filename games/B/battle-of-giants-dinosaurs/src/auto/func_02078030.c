/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02077bb4();                    /* extern */
M2C_UNK func_02077c9c();                            /* extern */

void func_02078030(void *arg0) {
    func_02077c9c();
    func_02077bb4(M2C_FIELD(arg0, s32 *, 4), 1);
}
