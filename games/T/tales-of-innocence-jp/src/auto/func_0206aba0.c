/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b64();                            /* extern */
M2C_UNK func_02011ba4();                            /* extern */
M2C_UNK func_02014b28();                            /* extern */
s32 func_0202710c();                                /* extern */
s32 func_02027224();                                /* extern */

s32 func_0206aba0(void) {
    func_02011b48();
    func_02011ba4();
    if (func_0202710c() != 0) {
        return 2;
    }
    func_02011b48();
    func_02011ba4();
    if (func_02027224() == 0) {
        return 2;
    }
    func_02011b48();
    func_02011b64();
    func_02014b28();
    return 0;
}
