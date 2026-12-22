/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02089040();                                /* extern */
M2C_UNK func_02089230();                            /* extern */
M2C_UNK func_02089254();                     /* extern */

void func_020890b4(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02089230();
        func_02089254(9);
        return;
    }
    if (func_02089040() != 0) {
        return;
    }
    func_02089254(9);
}
