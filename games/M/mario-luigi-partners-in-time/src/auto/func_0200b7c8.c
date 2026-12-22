/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020084d8();                      /* extern */

s32 func_0200b7c8(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_020084d8(arg0 + 0x14);
        return 1;
    }
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x7C) << 0xD) >> 0x1D) != 3) {
        return 0;
    }
    func_020084d8(arg0 + 0x14);
    return 1;
}
