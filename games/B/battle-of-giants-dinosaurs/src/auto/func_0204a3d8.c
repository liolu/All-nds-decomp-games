/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203f6e4();                    /* extern */
M2C_UNK func_0203f708();                            /* extern */
M2C_UNK func_0204c438();               /* extern */

void func_0204a3d8(s32 arg0, s32 arg1, s32 arg2) {
    func_0203f6e4(arg2, (arg0 + 0x1F) & ~0x1F);
    func_0203f708();
    func_0204c438(arg2, arg0, arg1);
}
