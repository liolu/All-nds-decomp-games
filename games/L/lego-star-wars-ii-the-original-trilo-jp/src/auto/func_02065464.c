/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020cedd0();      /* extern */

void func_02065464(void *arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    func_020cedd0(3, M2C_FIELD(arg0, s32 *, 0x1C) + ((arg1 + (arg2 << 5)) * 2), arg4, arg3 * 2);
}
