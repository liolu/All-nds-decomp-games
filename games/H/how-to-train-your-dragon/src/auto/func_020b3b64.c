/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020bae20();                    /* extern */
M2C_UNK func_020ce5b0();                    /* extern */

void func_020b3b64(s32 arg0) {
    func_020ce5b0(arg0, 0x200);
    func_020bae20(arg0 + 0x400, arg0);
    func_020ce5b0(arg0, 0x200);
}
