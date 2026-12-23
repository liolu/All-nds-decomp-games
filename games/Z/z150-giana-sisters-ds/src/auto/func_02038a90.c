/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02001510();               /* extern */
s32 func_0200b650();                        /* extern */

void func_02038a90(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x14) = 0;
    func_02001510(M2C_FIELD(arg0, s32 *, 0x10), 0,
                  (u32) (func_0200b650(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC)) + 3) >> 2);
}
