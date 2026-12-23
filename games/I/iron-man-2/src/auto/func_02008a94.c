/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02165c38();               /* extern */
M2C_UNK func_02165c84();                         /* extern */

void func_02008a94(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        if (arg2 != 0) {
            func_02165c38(1, arg1, 1);
            return;
        }
        func_02165c38(1, arg1, 0);
        return;
    }
    func_02165c84(arg1);
}
