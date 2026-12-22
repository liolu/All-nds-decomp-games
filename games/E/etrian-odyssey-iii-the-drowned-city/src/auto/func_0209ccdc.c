/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02085018();                         /* extern */
s32 func_0209e6a4();                                /* extern */
M2C_UNK func_0209ef54(); /* extern */
M2C_UNK func_0209f214();                     /* extern */

void func_0209ccdc(s32 arg0) {
    func_0209f214(0x31);
    func_0209f214(0x34);
    if (func_0209e6a4() == 0) {
        func_0209ef54(0x31, arg0 + 0xE0, 0x3C, 7, 0x16, 1);
        func_0209ef54(0x34, arg0 + 0xE0, 0x43, 7, 0x1A, 1);
        return;
    }
    if (func_02085018(0x23) == 0) {
        return;
    }
    func_0209ef54(0x31, arg0 + 0xE0, 0x3C, 7, 0x15, 1);
    func_0209ef54(0x34, arg0 + 0xE0, 0x43, 7, 0x19, 1);
}
