/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_0207d4d8();                            /* extern */

void func_ov000_021d57f8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x8) == 0) {
        return;
    }
    func_0207d4d8();
    M2C_FIELD(arg0, s32 *, 0x8) = 0;
}
