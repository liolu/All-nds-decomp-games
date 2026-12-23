/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cc838();               /* extern */
M2C_UNK func_020cc904();                    /* extern */
M2C_UNK func_020d37e8();                            /* extern */
s32 func_020d5aa8();                                /* extern */

void func_020b4cb8(void *arg0, s32 arg1) {
    func_020cc904(arg1, arg0 + 0xC);
    func_020d37e8();
    func_020cc838(arg1, M2C_FIELD(arg0, s32 *, 0x14), func_020d5aa8());
}
