#include "m2c.h"

M2C_UNK func_02008cf0(); /* extern */
M2C_UNK func_020092d0();                     /* extern */
M2C_UNK func_0200948c();                         /* extern */
s32 func_020094f8();                                /* extern */
M2C_UNK func_0202bc1c();                            /* extern */

void func_0202aa20(void) {
    s32 temp_r4;

    func_0202bc1c();
    func_02008cf0(0, 0, 0, 0);
    temp_r4 = func_020094f8();
    func_020092d0(1);
    func_0200948c(temp_r4);
}
