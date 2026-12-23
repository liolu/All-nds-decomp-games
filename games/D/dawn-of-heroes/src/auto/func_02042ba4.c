/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02034808();                         /* extern */
M2C_UNK func_02035580();                         /* extern */
M2C_UNK func_02042bc4();                            /* extern */

s32 func_02042ba4(s32 arg0) {
    func_02042bc4();
    func_02034808(arg0 + 0xC);
    func_02035580(arg0);
    func_02035580(arg0);
    return arg0;
}
