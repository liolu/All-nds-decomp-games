/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov000_021a502c(M2C_UNK);                     /* extern */
M2C_UNK func_ov000_021a50a8();                            /* extern */
s32 func_ov000_021a5214();                                /* extern */

void func_ov000_021a51dc(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov000_021a50a8();
        func_ov000_021a502c(9);
        return;
    }
    if (func_ov000_021a5214() != 0) {
        return;
    }
    func_ov000_021a502c(9);
}
