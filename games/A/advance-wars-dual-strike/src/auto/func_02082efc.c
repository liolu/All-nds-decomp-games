/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02023ca4();             /* extern */
s32 func_02075c90();                                /* extern */
M2C_UNK func_0207e320();                            /* extern */

void func_02082efc(void *arg0) {
    func_0207e320();
    if (M2C_FIELD(arg0, u8 *, 0x2E) != func_02075c90()) {
        return;
    }
    func_02023ca4(arg0, 0);
}
