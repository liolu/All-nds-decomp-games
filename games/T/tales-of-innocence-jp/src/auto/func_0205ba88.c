/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b64();                            /* extern */
M2C_UNK func_02011ba4();                            /* extern */
M2C_UNK func_02014b28();                            /* extern */
s32 func_02018e4c();                                /* extern */
M2C_UNK func_0201a660();               /* extern */
M2C_UNK func_02026ed0();                            /* extern */
s32 func_0205bac0();                                /* extern */
M2C_UNK func_02064aa4();                            /* extern */
M2C_UNK func_020663ac();                            /* extern */

void func_0205ba88(void) {
    if (func_0205bac0() != 0) {
        func_02011b48();
        func_02011ba4();
        func_02026ed0();
        func_02064aa4();
        func_020663ac();
        func_0201a660(func_02018e4c(), 0x38, 1);
    }
    func_02011b48();
    func_02011b64();
    func_02014b28();
}
