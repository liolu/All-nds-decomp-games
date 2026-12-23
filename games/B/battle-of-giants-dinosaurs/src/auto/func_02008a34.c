/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02008894();                    /* extern */
M2C_UNK func_02008a58();                         /* extern */
M2C_UNK func_02008aa8();                            /* extern */

void func_02008a34(s32 arg0) {
    func_02008894(arg0, 0);
    func_02008aa8();
    func_02008894(arg0, 1);
    func_02008aa8();
    func_02008a58(arg0);
}
