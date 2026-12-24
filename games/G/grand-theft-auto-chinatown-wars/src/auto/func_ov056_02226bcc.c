/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov056_02226bec();              /* extern */

s32 func_ov056_02226bcc(s32 arg0, s32 arg1) {
    func_ov056_02226bec();
    func_ov056_02226bec(arg0 + 4, arg1);
    func_ov056_02226bec(arg0 + 8, arg1);
    return arg0;
}
