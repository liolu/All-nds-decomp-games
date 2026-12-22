#include "m2c.h"

M2C_UNK func_02086720();                         /* extern */
s32 func_020cd6d4();                                /* extern */

void func_020cbfb4(void) {
    if (func_020cd6d4() != 0) {
        func_02086720(0xC000032F);
        return;
    }
    func_02086720(0xC0000328);
}
