/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011ba4();                            /* extern */
M2C_UNK func_02011bb0();                            /* extern */
M2C_UNK func_02026ed0();                            /* extern */
M2C_UNK func_020489c4();               /* extern */
M2C_UNK func_0205d1c0();                            /* extern */
s32 func_0205dc98();                                /* extern */

void func_02016e98(void) {
    if (((s32) (0x8000 & *(u16 *) 0x027FFFA8) >> 0xF) == 1) {
        func_02011b48();
        func_02011bb0();
        func_0205d1c0();
        if (func_0205dc98() == 0) {
            func_02011b48();
            func_02011ba4();
            func_02026ed0();
            func_020489c4(0xC, 0, 0);
        }
    }
}
