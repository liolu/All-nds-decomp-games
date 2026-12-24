/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov011_022233c4();                   /* extern */

void func_ov011_02223464(s32 arg0) {
    func_020af454();
    func_ov011_022233c4(arg0 + 0x988);
    if (func_02016cd0(arg0 + 0x1C) != 0) {
        func_02016c80(arg0 + 0x1C);
    }
}
