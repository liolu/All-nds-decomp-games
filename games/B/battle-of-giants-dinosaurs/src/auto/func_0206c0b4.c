/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02001a04();                    /* extern */

s32 func_0206c0b4(s32 arg0, s32 arg1) {
    func_02001a04();
    func_02001a04(arg0 + 0x10, arg1 + 0x10);
    func_02001a04(arg0 + 0x20, arg1 + 0x20);
    func_02001a04(arg0 + 0x30, arg1 + 0x30);
    return arg0;
}
