/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020087c8(); /* extern */
s32 func_0200aa84();                             /* extern */

void func_0204d1b0(void *arg0, s32 arg1) {
    func_020087c8(0x38, M2C_FIELD(arg0, s32 *, 0xEC) + (arg1 << 0xA), func_0200aa84(M2C_FIELD(arg0, s32 *, 0x120) + 0xC8) << 7,
                  0x400, 0);
}
