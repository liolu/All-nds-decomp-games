/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov013_02221a18();         /* extern */

void func_ov013_022219f0(s32 arg0) {
    func_020af454();
    if (func_02016cd0(arg0 + 0x48) != 0) {
        func_02016c80(arg0 + 0x48);
    }
    func_ov013_02221a18(arg0, 0, 1);
}
