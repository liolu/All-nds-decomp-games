/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02048d54();                             /* extern */
M2C_UNK func_02048da0();               /* extern */

void func_02048dc8(s32 arg0, s32 arg1) {
    func_02048da0(arg0, arg1, func_02048d54(arg1));
}
