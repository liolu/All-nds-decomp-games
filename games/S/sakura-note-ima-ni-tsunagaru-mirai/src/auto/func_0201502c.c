#include "m2c.h"

M2C_UNK func_0200ea14();                         /* extern */
s32 func_020147a8();                /* extern */
s32 func_02014eb0();                         /* extern */
s32 func_02014ed0();                                /* extern */

void func_0201502c(void) {
    func_0200ea14(0x360000);
    if (func_02014ed0() == 1) {
        return;
    }
    if (func_020147a8(2, 0) != 0) {
        do {
            func_0200ea14(0xA3A47);
        } while (func_020147a8(2, 0) != 0);
    }
    if (func_02014eb0(1) != 0) {
        return;
    }
    do {
        func_0200ea14(0xA);
    } while (func_02014eb0(1) == 0);
}
