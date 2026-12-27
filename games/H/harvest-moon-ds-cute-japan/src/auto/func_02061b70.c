/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02024168(); /* extern */
s32 func_0214a574();                                /* extern */

void func_02061b70(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    *(s32 *) 0x04001014 = ((0 - arg2) & 0x1FF) | (0x01FF0000 & ((0 - arg3) << 0x10));
    func_02024168(arg1, 0, func_0214a574(), 0, 0);
}
