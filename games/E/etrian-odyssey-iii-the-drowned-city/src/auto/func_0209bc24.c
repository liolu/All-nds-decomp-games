/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02029ef0();            /* extern */
s32 func_02085018();                         /* extern */
M2C_UNK func_0209ef54(); /* extern */
s32 func_0209f1f0();                         /* extern */

void func_0209bc24(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_02085018(0x31);
    if (func_0209f1f0(0x42) == 0) {
        func_0209ef54(0x42, arg0 + 0xE3, 0x7B, 7, 0x21, 1);
    }
    if (func_0209f1f0(0x43) == 0) {
        func_0209ef54(0x43, arg0 + 0xE3, 0x8B, 7, 0x22, 1);
    }
    if (temp_r4 == 0) {
        func_02029ef0(0x42, 4);
        func_02029ef0(0x43, 4);
        return;
    }
    func_02029ef0(0x42, 8);
    func_02029ef0(0x43, 8);
}
