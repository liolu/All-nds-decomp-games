/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0209e314();                                /* extern */
M2C_UNK func_0209e658();     /* extern */

void func_0209cb90(s32 arg0, void *arg1, s32 *arg2) {
    func_0209e658(func_0209e314(), *arg2, M2C_FIELD(arg1, s32 *, 0x10), M2C_FIELD(arg1, u16 *, 0x14),
                  (s32) M2C_FIELD(arg1, u8 *, 0x16));
}
