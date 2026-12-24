/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02110354();                    /* extern */
M2C_UNK func_02110404();                    /* extern */
M2C_UNK func_02136e14();               /* extern */

void func_021109ac(s32 arg0, s32 arg1) {
    func_02136e14(arg0, 0, 0xC);
    func_02110354(arg0, arg1);
    func_02110404(arg0, 3);
}
