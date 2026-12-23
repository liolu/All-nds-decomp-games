/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020222c8();                             /* extern */
M2C_UNK func_020475e8();                         /* extern */
M2C_UNK func_0206bf2c();                         /* extern */
M2C_UNK func_0206bf80();                         /* extern */

void func_0206fe7c(void) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;

    func_020475e8(1);
    temp_r5 = func_020222c8(0x111);
    temp_r6 = func_020222c8(0xC8);
    temp_r7 = func_020222c8(0xDF);
    temp_r4 = func_020222c8(0x110);
    if ((u32) (temp_r5 + (temp_r6 + (temp_r7 + (temp_r4 + func_020222c8(0xFA))))) < 4U) {
        func_0206bf2c(0x110);
        func_0206bf2c(0xFA);
        func_0206bf2c(0xDF);
        func_0206bf2c(0xC8);
        func_0206bf2c(0x111);
        return;
    }
    func_0206bf80(0x110);
    func_0206bf80(0xFA);
    func_0206bf80(0xDF);
    func_0206bf80(0xC8);
    func_0206bf80(0x111);
}
