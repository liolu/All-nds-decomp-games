/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020e899c();                         /* extern */
M2C_UNK func_020e8a38();                         /* extern */
M2C_UNK func_020e8d50();                         /* extern */
M2C_UNK func_020e8da0();                         /* extern */

void func_02006d3c(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        if (arg1 == 1) {
            func_020e8a38(arg2);
            return;
        }
        func_020e899c(arg2);
        return;
    }
    if (arg1 == 1) {
        func_020e8da0(arg2);
        return;
    }
    func_020e8d50(arg2);
}
