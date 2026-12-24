/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0207d11c();                            /* extern */
s32 func_0207e44c();                                /* extern */
M2C_UNK func_0207ead0();                            /* extern */

void func_0207e480(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_0207ead0();
        func_0207d11c();
        return;
    }
    if (func_0207e44c() != 0) {
        return;
    }
    func_0207d11c();
}
