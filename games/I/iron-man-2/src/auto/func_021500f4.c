/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008ec8();                         /* extern */
s32 func_020097a4();                             /* extern */
M2C_UNK func_0203266c();                            /* extern */
M2C_UNK func_02032684();                    /* extern */

void func_021500f4(void *arg0) {
    func_02008ec8(M2C_FIELD(arg0, s32 *, 0xC) + 0x34);
    func_020097a4(3);
    func_0203266c();
    func_02032684(func_020097a4(3), 4);
}
