/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov000_021c2c3c();                            /* extern */

void func_ov000_021c4e4c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x58) == 0) {
        return;
    }
    func_ov000_021c2c3c();
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
}
