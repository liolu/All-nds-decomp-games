/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cefd8();                         /* extern */
s32 func_020d1114();                        /* extern */
s32 func_020d15c0();                             /* extern */
s32 func_020d15d4();                                /* extern */

void func_020d16a8(void) {
    func_020cefd8(0x360000);
    if (func_020d15d4() != 1) {
        if (func_020d1114(2, 0) != 0) {
            do {
                func_020cefd8(0xA3A47);
            } while (func_020d1114(2, 0) != 0);
        }
        if (func_020d15c0(1) == 0) {
            do {
                func_020cefd8(0xA);
            } while (func_020d15c0(1) == 0);
        }
    }
}
