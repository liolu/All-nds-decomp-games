/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02095038();                         /* extern */
s32 func_0209722c();                        /* extern */
s32 func_020976b4();                             /* extern */
s32 func_020976c8();                                /* extern */

void func_020977d4(void) {
    func_02095038(0x360000);
    if (func_020976c8() != 1) {
        if (func_0209722c(2, 0) != 0) {
            do {
                func_02095038(0xA3A47);
            } while (func_0209722c(2, 0) != 0);
        }
        if (func_020976b4(1) == 0) {
            do {
                func_02095038(0xA);
            } while (func_020976b4(1) == 0);
        }
    }
}
