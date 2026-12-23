/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016eec();                         /* extern */

void func_0201738c(void *arg0, s8 arg1) {
    func_02016eec(arg0 + 0x1A8);
    M2C_FIELD(arg0, s8 *, 0x680) = arg1;
    M2C_FIELD(arg0, s8 *, 0x6A0) = arg1;
}
