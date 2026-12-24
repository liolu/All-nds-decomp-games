/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov000_021fe9dc();                      /* extern */

void func_ov000_021feec8(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x1E) = arg1;
    func_ov000_021fe9dc();
}
