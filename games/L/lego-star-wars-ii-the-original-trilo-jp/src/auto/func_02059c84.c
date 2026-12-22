/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020c3234();      /* extern */

void func_02059c84(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0) == 0) {
        return;
    }
    func_020c3234(1, (u32) (M2C_FIELD(arg0, s32 *, 8) << 0x10) >> 0xD, M2C_FIELD(arg0, s32 *, 4),
                  M2C_FIELD(arg0, u16 *, 2) * 2);
}
