/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02115e5c();                             /* extern */
s32 func_02116100();                             /* extern */
M2C_UNK func_021161f4();                            /* extern */

void func_0211609c(s32 arg0) {
    if (func_02116100() == 0) {
        do {

        } while (func_02115e5c(0) != 0);
        if (func_02116100(arg0) == 0) {
            func_021161f4();
            if (func_02116100(arg0) == 0) {
                do {
                    func_02115e5c(1);
                } while (func_02116100(arg0) == 0);
            }
        }
    }
}
