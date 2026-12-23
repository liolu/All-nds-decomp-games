/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02080b44();                             /* extern */
M2C_UNK func_02080be8();                         /* extern */
M2C_UNK func_02080ec8();                         /* extern */

s32 func_02081174(s32 arg0, s32 arg1) {
    if (func_02080b44(arg1) != 0) {
        func_02080ec8(arg1);
        func_02080be8(arg1);
        return 1;
    }
    return 0;
}
