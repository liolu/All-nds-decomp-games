#include "m2c.h"

s32 func_02006a38();                         /* extern */
s32 func_02006b1c();                         /* extern */
M2C_UNK func_02006bc4();                /* extern */
M2C_UNK func_02006bd8();                /* extern */
extern s32 data_0212defc;

void func_020068a0(void) {
    if (data_0212defc != 0) {
        return;
    }
    data_0212defc = 1;
    func_02006bc4(0, func_02006a38(0));
    func_02006bd8(0, func_02006b1c(0));
    func_02006bd8(2, 0);
    func_02006bc4(2, 0);
    func_02006bc4(3, func_02006a38(3));
    func_02006bd8(3, func_02006b1c(3));
    func_02006bc4(4, func_02006a38(4));
    func_02006bd8(4, func_02006b1c(4));
    func_02006bc4(5, func_02006a38(5));
    func_02006bd8(5, func_02006b1c(5));
    func_02006bc4(6, func_02006a38(6));
    func_02006bd8(6, func_02006b1c(6));
}
