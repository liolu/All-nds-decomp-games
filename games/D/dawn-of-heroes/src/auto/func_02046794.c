/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02041d60();               /* extern */
M2C_UNK func_02041d68();               /* extern */

void func_02046794(s32 arg0, s32 arg1, s32 arg2) {
    func_02041d68(arg0, arg1 * 8, 0);
    func_02041d60(arg0, arg2, 8);
}
