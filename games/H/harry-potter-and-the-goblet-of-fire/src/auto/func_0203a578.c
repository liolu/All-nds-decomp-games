/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02022590();                                /* extern */
M2C_UNK func_020226e4();          /* extern */

s32 *func_0203a578(s32 *arg0, s32 arg1, s32 arg2) {
    func_020226e4(0, 0x40B00000, arg1, arg2);
    *arg0 = func_02022590();
    return arg0;
}
