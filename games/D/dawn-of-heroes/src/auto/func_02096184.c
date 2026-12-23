/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02095f44();                             /* extern */
s32 func_020961e8();                             /* extern */
M2C_UNK func_020962dc();                            /* extern */

void func_02096184(s32 arg0) {
    if (func_020961e8() == 0) {
        do {

        } while (func_02095f44(0) != 0);
        if (func_020961e8(arg0) == 0) {
            func_020962dc();
            if (func_020961e8(arg0) == 0) {
                do {
                    func_02095f44(1);
                } while (func_020961e8(arg0) == 0);
            }
        }
    }
}
