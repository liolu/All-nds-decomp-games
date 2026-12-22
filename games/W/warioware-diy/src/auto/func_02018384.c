/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020183dc();                            /* extern */
s32 func_02093934();                                /* extern */
M2C_UNK func_0209bc20();                     /* extern */

void func_02018384(void) {
    func_020183dc();
    if (func_02093934() != 0) {
        return;
    }
    func_0209bc20(0);
}
