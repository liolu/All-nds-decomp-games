/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02033b68();               /* extern */
M2C_UNK func_020cfa84();                    /* extern */

void func_02033ba4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02033b68(arg0, arg2, arg3);
    func_020cfa84(arg0, arg0 + arg1);
}
