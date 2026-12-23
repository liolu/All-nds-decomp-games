/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01fff724();                    /* extern */
M2C_UNK func_020892a0();               /* extern */

void func_020895a8(s32 arg0, s32 arg1) {
    func_020892a0(arg0, 0x40, arg1);
    func_01fff724(arg0, 1);
}
