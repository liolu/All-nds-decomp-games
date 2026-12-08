/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_0200f744(s32);                         /* extern */
M2C_UNK func_0201e47c(void *);                      /* extern */
M2C_UNK func_02057450(s32);                         /* extern */

void *func_ov000_02189484(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x3C);
    if (temp_r4 != 0) {
        func_02057450(temp_r4);
        func_0200f744(temp_r4);
    }
    func_0201e47c(arg0 + 4);
    return arg0;
}
