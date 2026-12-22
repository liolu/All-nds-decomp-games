/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0201acb0();                            /* extern */
M2C_UNK func_0201ae58(); /* extern */

void func_02019fe8(void *arg0, u8 arg1) {
    func_0201acb0();
    M2C_FIELD(arg0, u8 *, 4) = arg1;
    func_0201ae58(arg0, M2C_FIELD(arg0, u8 *, 4), 1, 0xFEFF, 0);
    if (M2C_FIELD(arg0, u8 *, 4) == 0) {
        return;
    }
    func_0201ae58(arg0, 0U, 1, 0, 0);
}
