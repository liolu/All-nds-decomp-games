/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011700();                    /* extern */
M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b50();                                /* extern */

void func_0206c3fc(s32 arg0) {
    func_02011b48();
    func_02011700(func_02011b50(), arg0);
}
