/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02017760(); /* extern */
M2C_UNK func_020183dc();                            /* extern */
s32 func_02093934();                                /* extern */
M2C_UNK func_0209b074();                            /* extern */
M2C_UNK func_0209bc20();                     /* extern */

void func_02018318(void *arg0) {
    func_020183dc();
    if (func_02093934() == 0) {
        func_0209bc20(0);
    }
    if (func_02093934() == 0) {
        func_0209b074();
        func_0209bc20(1);
    }
    func_02017760(arg0, 0xFA0, 0x40, 3, 2);
    M2C_FIELD(arg0, s32 *, 0x1030) = 0;
}
