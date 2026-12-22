/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020f52d8();                                /* extern */
M2C_UNK func_020f52ec();                         /* extern */

void func_020f5300(s32 arg0) {
    if (func_020f52d8() > arg0) {
        func_020f52ec(func_020f52d8() - arg0);
        return;
    }
    func_020f52ec(0);
}
