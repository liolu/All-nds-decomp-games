/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0202f864();                    /* extern */
M2C_UNK func_0202f874();                    /* extern */
M2C_UNK func_0202f87c();                            /* extern */

s32 func_0202f80c(s32 arg0, s32 arg1) {
    func_0202f87c();
    func_0202f874(arg0, arg1);
    func_0202f874(arg0 + 4, arg1 + 4);
    func_0202f874(arg0 + 8, arg1 + 8);
    func_0202f864(arg0, arg1);
    func_0202f874(arg0, arg1);
    func_0202f874(arg0 + 4, arg1 + 4);
    func_0202f874(arg0 + 8, arg1 + 8);
    return arg0;
}
