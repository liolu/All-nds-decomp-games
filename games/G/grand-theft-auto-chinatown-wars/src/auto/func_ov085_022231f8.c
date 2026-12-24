/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
M2C_UNK func_ov085_02223830();              /* extern */

void func_ov085_022231f8(s32 arg0) {
    if (func_02016cd0(arg0 + 0x54) != 0) {
        func_02016c80(arg0 + 0x54);
    }
    func_ov085_02223830(arg0, 1);
}
