/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02016ff0();     /* extern */
M2C_UNK func_02023ed4(); /* extern */

void func_020325b8(void *arg0) {
    func_02023ed4(arg0 + 0xBD9C, 0x11, M2C_FIELD(arg0, s32 *, 0x3210), 1, 0);
    M2C_FIELD(arg0, s32 *, 0x3210) = (s32) (u16) (M2C_FIELD(arg0, u16 *, 0xBDA4) + M2C_FIELD(arg0, u16 *, 0xBDA6));
    func_02016ff0(arg0 + 0xBDA8, arg0 + 0xBD9C, 0);
    func_02016ff0(arg0 + 0xBDD8, arg0 + 0xBD9C, 1);
    func_02016ff0(arg0 + 0xBE08, arg0 + 0xBD9C, 2);
    func_02016ff0(arg0 + 0xBE38, arg0 + 0xBD9C, 3);
    func_02016ff0(arg0 + 0xBE68, arg0 + 0xBD9C, 4);
}
