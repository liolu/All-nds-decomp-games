#include "m2c.h"

s32 func_0200e114();                         /* extern */
s32 func_0200e1f8();                         /* extern */
M2C_UNK func_0200e2a0();                /* extern */
M2C_UNK func_0200e2b4();                /* extern */
extern s32 data_020a614c;

void func_0200df7c(void) {
    if (data_020a614c != 0) {
        return;
    }
    data_020a614c = 1;
    func_0200e2a0(0, func_0200e114(0));
    func_0200e2b4(0, func_0200e1f8(0));
    func_0200e2b4(2, 0);
    func_0200e2a0(2, 0);
    func_0200e2a0(3, func_0200e114(3));
    func_0200e2b4(3, func_0200e1f8(3));
    func_0200e2a0(4, func_0200e114(4));
    func_0200e2b4(4, func_0200e1f8(4));
    func_0200e2a0(5, func_0200e114(5));
    func_0200e2b4(5, func_0200e1f8(5));
    func_0200e2a0(6, func_0200e114(6));
    func_0200e2b4(6, func_0200e1f8(6));
}
