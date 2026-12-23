/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004438();          /* extern */
M2C_UNK func_02018380();                            /* extern */

void func_020184e0(s32 arg0) {
    func_02018380();
    func_02004438(arg0 + 0x74, 0, 2, 8);
    func_02004438(arg0 + 0x76, 0, 8, 8);
    func_02004438(arg0 + 0x7E, 0, 2, 8);
}
