/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020223a0(); /* extern */
s32 func_02142940();                                /* extern */

void func_0205fdbc(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    *(s32 *) 0x04001014 = ((0 - arg2) & 0x1FF) | (0x01FF0000 & ((0 - arg3) << 0x10));
    func_020223a0(arg1, 0, func_02142940(), 0, 0);
}
