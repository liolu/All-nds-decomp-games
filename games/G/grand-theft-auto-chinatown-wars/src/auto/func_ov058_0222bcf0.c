/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov058_0222bd00();                      /* extern */

void func_ov058_0222bcf0(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0xAE) = arg1;
    func_ov058_0222bd00(arg0);
}
