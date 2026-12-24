/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                    /* extern */
s32 func_0203ad60();                                /* extern */

void func_0203ab94(s32 arg0) {
    if (func_0203ad60() == 0) {
        func_01ff80c4(arg0 + 8, 0);
    }
    func_01ff80c4(arg0 + 0xC, 0);
    func_01ff80c4(arg0 + 0x10, 0);
}
