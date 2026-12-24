/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0209e314();                                /* extern */
M2C_UNK func_0209e4fc(); /* extern */

void func_0209c8fc(s32 arg0, void *arg1, s32 *arg2) {
    func_0209e4fc(func_0209e314(), *arg2, arg1 + 0x14, arg1 + 0x20, M2C_FIELD(arg1, s32 *, 0x10), M2C_FIELD(arg1, s32 *, 0x24),
                  M2C_FIELD(arg1, s32 *, 0x28));
}
