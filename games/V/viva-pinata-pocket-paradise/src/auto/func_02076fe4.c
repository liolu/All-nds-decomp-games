/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02084958();                   /* extern */
M2C_UNK func_020849b4();                    /* extern */

s32 func_02076fe4(void *arg0) {
    s8 sp0;

    func_020849b4(M2C_FIELD(arg0, s32 *, 0x1C), 2);
    func_020849b4(M2C_FIELD(arg0, s32 *, 0x24), 2);
    sp0 = M2C_FIELD(arg0, u8 *, 0x50) & ~0x20;
    func_02084958(&sp0, 1);
    return 1;
}
