/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bdcfc();                    /* extern */
M2C_UNK func_020e6654();       /* extern */

void func_020e6620(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_020e6654(arg0, arg2, arg3);
    func_020bdcfc(arg0, arg0 + arg1);
}
