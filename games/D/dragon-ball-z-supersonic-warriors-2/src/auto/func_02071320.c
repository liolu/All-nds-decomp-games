/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02001014(M2C_UNK);                     /* extern */
s32 func_020026b4();                                /* extern */
s32 func_020026d4();                                /* extern */
s32 func_02002918();                                /* extern */
M2C_UNK func_02070eac();                            /* extern */

void func_02071320(s32 arg0) {
    if (arg0 == 0) {
        func_02001014(0xF);
        return;
    }
    if (arg0 == 1) {
        func_02070eac();
        if (func_02002918() == 2) {
            if (func_020026d4() == 0) {
                return;
            }
            if (func_020026b4() == 0) {
                return;
            }
            func_02001014(7);
            return;
        }
        if (func_02002918() == 0xB) {
            func_02001014(0x13);
            return;
        }
        func_02001014(0);
        return;
    }
    if (func_02002918() == 2) {
        func_02001014(4);
        return;
    }
    func_02001014(3);
}
