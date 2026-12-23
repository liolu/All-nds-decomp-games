/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020897d4();     /* extern */

s32 func_0208b148(void *arg0) {
    s32 sp4;

    sp4 = M2C_FIELD(arg0, s32 *, 8);
    func_020897d4(M2C_FIELD(arg0, u8 *, 0x10), M2C_FIELD(arg0, u16 *, 0xE), M2C_FIELD(arg0, u8 *, 0x11), &sp4,
                  (s32) M2C_FIELD(arg0, u16 *, 0xC));
    return 1;
}
