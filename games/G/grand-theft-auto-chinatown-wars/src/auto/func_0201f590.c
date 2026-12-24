/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201f524();                 /* extern */
M2C_UNK func_0201f548();                 /* extern */
s32 func_0201f5c4();                                /* extern */

void func_0201f590(void *arg0, s8 arg1) {
    func_0201f548(func_0201f5c4(), arg0);
    M2C_FIELD(arg0, s8 *, 1) = arg1;
    func_0201f524(func_0201f5c4(), arg0);
}
