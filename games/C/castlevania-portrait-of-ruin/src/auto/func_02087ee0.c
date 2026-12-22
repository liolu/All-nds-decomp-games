/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020871e0();                            /* extern */
s32 func_02087e9c();                                /* extern */
M2C_UNK func_02089230();                            /* extern */
M2C_UNK func_02089254();                     /* extern */

void func_02087ee0(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02089230();
        func_020871e0();
        return;
    }
    if (func_02087e9c() != 0) {
        return;
    }
    func_02089254(9);
}
