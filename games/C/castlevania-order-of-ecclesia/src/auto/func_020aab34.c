#include "m2c.h"

M2C_UNK func_02024958();                     /* extern */
M2C_UNK func_0202d7a0();   /* extern */
M2C_UNK func_020657f8();   /* extern */
s32 func_02065880();                                /* extern */
s32 func_0208b8cc();                                /* extern */
s32 func_0208d4c0();                                /* extern */
extern s32 data_021dd040;

void func_020aab34(void) {
    data_021dd040 = 0x10;
    func_0202d7a0(1, 1, 1);
    if ((func_0208b8cc() != 0) || (func_0208d4c0() != 0)) {
        if (func_02065880() != 9) {
            func_020657f8(9, 1, 1);
        }
    } else {
        func_020657f8(4, 1, 1);
    }
    func_02024958(1);
}
