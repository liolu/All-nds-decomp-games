#include "m2c.h"

M2C_UNK func_02024958();                     /* extern */
M2C_UNK func_0202d7a0();   /* extern */
M2C_UNK func_020657f8();   /* extern */
s32 func_02065880();                                /* extern */
extern s32 data_021dd040;

void func_020aaa9c(void) {
    data_021dd040 = 0x20;
    func_0202d7a0(1, 1, 1);
    if (func_02065880() != 9) {
        func_020657f8(9, 1, 1);
    }
    func_02024958(1);
}
