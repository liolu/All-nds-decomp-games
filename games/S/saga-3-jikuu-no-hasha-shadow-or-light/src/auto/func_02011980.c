/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02011750();                             /* extern */
s32 func_020119e4();                             /* extern */
M2C_UNK func_02011ad4();                            /* extern */

void func_02011980(s32 arg0) {
    if (func_020119e4() == 0) {
        do {

        } while (func_02011750(0) != 0);
        if (func_020119e4(arg0) == 0) {
            func_02011ad4();
            if (func_020119e4(arg0) == 0) {
                do {
                    func_02011750(1);
                } while (func_020119e4(arg0) == 0);
            }
        }
    }
}
