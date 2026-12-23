/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b8c();                            /* extern */
M2C_UNK func_02014690();                            /* extern */

void func_02013a88(void) {
    *(s32 *) 0x04000540 = 0;
    func_02011b48();
    func_02011b8c();
    func_02014690();
}
