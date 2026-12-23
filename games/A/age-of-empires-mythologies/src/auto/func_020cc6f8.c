/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004514();               /* extern */
M2C_UNK func_02020478();                  /* extern */

s32 *func_020cc6f8(s32 *arg0, s32 arg1, s32 arg2) {
    func_02020478(arg0, arg2 * 8);
    func_02004514(*arg0, arg1, arg2);
    return arg0;
}
