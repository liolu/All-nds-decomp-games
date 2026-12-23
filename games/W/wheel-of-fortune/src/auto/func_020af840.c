/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020af610();                             /* extern */
s32 func_020af8a4();                             /* extern */
M2C_UNK func_020af994();                            /* extern */

void func_020af840(s32 arg0) {
    if (func_020af8a4() == 0) {
        do {

        } while (func_020af610(0) != 0);
        if (func_020af8a4(arg0) == 0) {
            func_020af994();
            if (func_020af8a4(arg0) == 0) {
                do {
                    func_020af610(1);
                } while (func_020af8a4(arg0) == 0);
            }
        }
    }
}
