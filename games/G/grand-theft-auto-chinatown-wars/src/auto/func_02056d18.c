/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020544a4();                            /* extern */
M2C_UNK func_020578dc();                         /* extern */
M2C_UNK func_020602d4();                         /* extern */

void func_02056d18(s32 arg0, s32 arg1) {
    func_020544a4();
    if (arg1 != 0) {
        func_020602d4(arg0 + 0x98);
        func_020578dc(arg0);
    }
}
