/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02084f0c(); /* extern */

void func_02084eec(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_02084f0c(arg0, arg1, arg2, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), arg0 + 0xC,
                  M2C_FIELD(arg0, s32 *, 0x14), arg3);
}
