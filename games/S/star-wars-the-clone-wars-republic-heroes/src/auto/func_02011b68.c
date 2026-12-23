/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020135a4();                            /* extern */
M2C_UNK func_0208577c();                            /* extern */

void func_02011b68(void *arg0) {
    func_020135a4();
    if (M2C_FIELD(arg0, s32 *, 0x74) != 0) {
        func_0208577c();
    }
}
