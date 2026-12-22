#include "m2c.h"

M2C_UNK func_02027cf8();                         /* extern */
s32 func_02027d44();                         /* extern */
M2C_UNK func_02083ff8();                     /* extern */
s32 func_02084008();                                /* extern */

void func_02084064(void) {
    s32 temp_r4;

    temp_r4 = func_02084008();
    if (temp_r4 == func_02027d44(0xB)) {
        func_02083ff8(0);
        return;
    }
    if (temp_r4 != 0) {
        func_02027cf8(temp_r4);
    }
    func_02083ff8(0);
}
