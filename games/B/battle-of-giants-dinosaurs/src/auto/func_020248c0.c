/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000f54();              /* extern */
M2C_UNK func_020086f4();         /* extern */

void func_020248c0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp0;

    func_02000f54(&sp0, arg2);
    func_020086f4(arg0, &sp0, arg1 + 0xE8);
}
