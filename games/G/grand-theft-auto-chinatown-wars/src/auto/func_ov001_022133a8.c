/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02212e2c();                   /* extern */

void func_ov001_022133a8(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov001_02212e2c(0xA);
        return;
    }
    func_ov001_02212e2c(0);
}
