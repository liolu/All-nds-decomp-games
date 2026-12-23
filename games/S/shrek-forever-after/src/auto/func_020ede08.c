/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020edbd8();                             /* extern */
s32 func_020ede6c();                             /* extern */
M2C_UNK func_020edf5c();                            /* extern */

void func_020ede08(s32 arg0) {
    if (func_020ede6c() == 0) {
        do {

        } while (func_020edbd8(0) != 0);
        if (func_020ede6c(arg0) == 0) {
            func_020edf5c();
            if (func_020ede6c(arg0) == 0) {
                do {
                    func_020edbd8(1);
                } while (func_020ede6c(arg0) == 0);
            }
        }
    }
}
