/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov000_021c6170();                            /* extern */

void func_ov000_021c4d54(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
        return;
    }
    func_ov000_021c6170();
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
}
