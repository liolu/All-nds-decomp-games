/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02012280();                                /* extern */
M2C_UNK func_020122a0();               /* extern */

void func_02012288(s32 arg0, s32 arg1) {
    func_020122a0(arg0, func_02012280(), arg1);
}
