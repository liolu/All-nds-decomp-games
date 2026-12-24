/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0209e314();                                /* extern */
M2C_UNK func_0209e38c(); /* extern */

void func_0209c630(s32 arg0, void *arg1, s32 *arg2) {
    func_0209e38c(func_0209e314(), *arg2, arg1 + 0x10, arg1 + 0x1C, arg1 + 0x28, arg1 + 0x3C, arg1 + 0x48, arg1 + 0x54,
                  M2C_FIELD(arg1, s32 *, 0x34), M2C_FIELD(arg1, s32 *, 0x38), M2C_FIELD(arg1, s32 *, 0x60),
                  M2C_FIELD(arg1, s32 *, 0x64));
}
