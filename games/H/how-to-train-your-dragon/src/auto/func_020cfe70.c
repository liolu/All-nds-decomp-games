/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020cfc30();                             /* extern */
s32 func_020cfed4();                             /* extern */
M2C_UNK func_020cffc8();                            /* extern */

void func_020cfe70(s32 arg0) {
    if (func_020cfed4() == 0) {
        do {

        } while (func_020cfc30(0) != 0);
        if (func_020cfed4(arg0) == 0) {
            func_020cffc8();
            if (func_020cfed4(arg0) == 0) {
                do {
                    func_020cfc30(1);
                } while (func_020cfed4(arg0) == 0);
            }
        }
    }
}
