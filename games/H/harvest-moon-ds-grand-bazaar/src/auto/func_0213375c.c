#include "m2c.h"

M2C_UNK func_020c7dec(); /* extern */
M2C_UNK func_020c83a4();                     /* extern */
M2C_UNK func_020c8560();                         /* extern */
s32 func_020c85cc();                                /* extern */
M2C_UNK func_02134920();                            /* extern */

void func_0213375c(void) {
    s32 temp_r4;

    func_02134920();
    func_020c7dec(0, 0, 0, 0);
    temp_r4 = func_020c85cc();
    func_020c83a4(1);
    func_020c8560(temp_r4);
}
