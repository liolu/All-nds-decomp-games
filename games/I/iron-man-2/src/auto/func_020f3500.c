/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203fd74();                         /* extern */
M2C_UNK func_020f353c();                      /* extern */

void *func_020f3500(void *arg0) {
    func_0203fd74();
    func_0203fd74(arg0 + 0x10);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_020f353c(arg0);
    return arg0;
}
