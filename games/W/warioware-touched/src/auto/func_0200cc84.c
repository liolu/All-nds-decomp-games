/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200ccbc(); /* extern */

void func_0200cc84(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, u16 arg4, u16 arg5) {
    func_0200ccbc(arg0, arg1, arg2, (u16) ((arg3 & 0x1F) | (((arg5 & 0x1F) << 0xA) | ((arg4 & 0x1F) << 5))));
}
