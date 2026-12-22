/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205da90();                      /* extern */
M2C_UNK func_020b91cc();                         /* extern */
M2C_UNK func_020b987c();                      /* extern */

void func_020b98cc(void *arg0) {
    func_020b91cc(M2C_FIELD(arg0, s32 *, 0x14));
    if (arg0 == NULL) {
        return;
    }
    func_020b987c(arg0);
    func_0205da90(arg0);
}
