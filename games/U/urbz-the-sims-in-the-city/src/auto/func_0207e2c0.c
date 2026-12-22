/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0205d460();                            /* extern */
M2C_UNK func_0207dfec();                      /* extern */

void func_0207e2c0(void *arg0) {
    func_0205d460();
    if (M2C_FIELD(arg0, u8 *, 0x104) != 4) {
        return;
    }
    func_0207dfec(arg0);
}
