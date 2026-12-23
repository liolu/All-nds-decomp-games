/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02057154();                         /* extern */
s32 func_02058a44();                        /* extern */
s32 func_02058ecc();                             /* extern */
s32 func_02058ee0();                                /* extern */

void func_02058f34(void) {
    func_02057154(0x360000);
    if (func_02058ee0() != 1) {
        if (func_02058a44(2, 0) != 0) {
            do {
                func_02057154(0xA3A47);
            } while (func_02058a44(2, 0) != 0);
        }
        if (func_02058ecc(1) == 0) {
            do {
                func_02057154(0xA);
            } while (func_02058ecc(1) == 0);
        }
    }
}
