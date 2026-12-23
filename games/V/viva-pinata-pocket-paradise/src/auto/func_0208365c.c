/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020839b4();                 /* extern */
M2C_UNK func_02083a18();                            /* extern */

void func_0208365c(void *arg0) {
    func_02083a18();
    if ((s32) (M2C_FIELD(arg0, u16 *, 0xB4) - M2C_FIELD(arg0, u16 *, 0xB6)) > 0) {
        func_020839b4(arg0, 1);
    }
}
