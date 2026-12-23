/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02007bdc();                            /* extern */
s32 func_02009794();                                /* extern */
M2C_UNK func_0201eeb4();                            /* extern */

void func_0201effc(void) {
    if (func_02009794() != 0) {
        do {
            func_02007bdc();
        } while (func_02009794() != 0);
    }
    func_0201eeb4();
}
