/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa2ec();     /* extern */
M2C_UNK func_02038634();                            /* extern */

void func_02038678(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02038634();
    func_01ffa2ec(arg0, arg1, arg2, arg3, 0);
}
