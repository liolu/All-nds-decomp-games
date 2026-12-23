/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02041444();                             /* extern */
s32 func_020416e8();                             /* extern */
M2C_UNK func_020417dc();                            /* extern */

void func_02041684(s32 arg0) {
    if (func_020416e8() == 0) {
        do {

        } while (func_02041444(0) != 0);
        if (func_020416e8(arg0) == 0) {
            func_020417dc();
            if (func_020416e8(arg0) == 0) {
                do {
                    func_02041444(1);
                } while (func_020416e8(arg0) == 0);
            }
        }
    }
}
