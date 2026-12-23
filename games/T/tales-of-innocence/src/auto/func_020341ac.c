/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b64();                            /* extern */
M2C_UNK func_02014b28();                            /* extern */
M2C_UNK func_02023a74();                            /* extern */
M2C_UNK func_02023c14();                            /* extern */
M2C_UNK func_020242ec();                            /* extern */
s32 func_02024328();                        /* extern */

void func_020341ac(void) {
    func_02023c14();
    func_020242ec();
    if (func_02024328(1, 0) != 0) {
        do {
            func_02011b48();
            func_02011b64();
            func_02014b28();
        } while (func_02024328(1, 0) != 0);
    }
    func_02023a74();
    func_02011b48();
    func_02011b64();
    func_02014b28();
}
