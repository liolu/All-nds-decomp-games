/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136a60();                            /* extern */
M2C_UNK func_ov001_02212e2c();                   /* extern */

void func_ov001_022136b4(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) == 8) {
        func_ov001_02212e2c(9);
        func_02136a60();
    }
}
