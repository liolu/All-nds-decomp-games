/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020064d8();                         /* extern */
M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_02018c48();                         /* extern */
M2C_UNK func_02018c60();                         /* extern */
M2C_UNK func_0209555c();                         /* extern */
M2C_UNK func_020a269c();    /* extern */
extern M2C_UNK func_020061ec;

s32 func_02018bbc(s32 arg0) {
    func_020064d8(arg0 + 0xF0);
    func_020a269c(arg0 + 0x98, 2, 0x24, &func_020061ec);
    func_02018c48(arg0 + 0x80);
    func_02018c60(arg0 + 0x70);
    func_0209555c(arg0);
    func_02008000(arg0);
    return arg0;
}
