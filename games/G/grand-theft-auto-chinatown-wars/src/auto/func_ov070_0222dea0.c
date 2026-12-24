/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov070_0222deb0();                      /* extern */

void func_ov070_0222dea0(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0xAE) = arg1;
    func_ov070_0222deb0(arg0);
}
