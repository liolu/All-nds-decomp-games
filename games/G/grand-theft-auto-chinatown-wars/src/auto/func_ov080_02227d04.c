/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov080_02227d14();                      /* extern */

void func_ov080_02227d04(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0xAE) = arg1;
    func_ov080_02227d14(arg0);
}
