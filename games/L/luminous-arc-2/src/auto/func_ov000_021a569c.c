/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov000_021a50a8();                            /* extern */
s32 func_020113a8(M2C_UNK *);                       /* extern */
extern M2C_UNK func_ov000_021a56c4;

s32 func_ov000_021a569c(void) {
    if (func_020113a8(&func_ov000_021a56c4) == 2) {
        return 1;
    }
    func_ov000_021a50a8();
    return 0;
}
