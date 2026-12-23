/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020729bc(); /* extern */
s32 func_02072d28();                /* extern */

void func_0207269c(void *arg0) {
    func_020729bc(arg0, M2C_FIELD(arg0, s32 *, 0x158), M2C_FIELD(arg0, s32 *, 0x17C), M2C_FIELD(arg0, s32 *, 0x184),
                  M2C_FIELD(arg0, s32 *, 0x18C), M2C_FIELD(arg0, s32 *, 0x194));
    M2C_FIELD(arg0, s32 *, 0x48) = func_02072d28(arg0, M2C_FIELD(arg0, s32 *, 0x168), M2C_FIELD(arg0, s32 *, 0x16C));
}
