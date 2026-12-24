/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008e40(); /* extern */

void func_02008e94(M2C_UNK arg0, s32 arg1) {
    if (arg1 == 0) {
        func_02008e40(arg0, arg1, 3, 0, 1, 2);
        return;
    }
    func_02008e40(arg0, arg1, 0, 1, 2, 3);
}
