/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020221e4(); /* extern */
s32 func_02140a5c();                                /* extern */

void func_0205f46c(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    *(s32 *) 0x04001014 = ((0 - arg2) & 0x1FF) | (0x01FF0000 & ((0 - arg3) << 0x10));
    func_020221e4(arg1, 0, func_02140a5c(), 0, 0);
}
