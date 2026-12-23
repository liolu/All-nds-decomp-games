/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02012bf8();                             /* extern */
s32 func_02012e8c();                             /* extern */
M2C_UNK func_02012f7c();                            /* extern */

void func_02012e28(s32 arg0) {
    if (func_02012e8c() == 0) {
        do {

        } while (func_02012bf8(0) != 0);
        if (func_02012e8c(arg0) == 0) {
            func_02012f7c();
            if (func_02012e8c(arg0) == 0) {
                do {
                    func_02012bf8(1);
                } while (func_02012e8c(arg0) == 0);
            }
        }
    }
}
