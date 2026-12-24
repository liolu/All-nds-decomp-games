/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
M2C_UNK func_ov110_0222222c();                   /* extern */

void func_ov110_0222220c(s32 arg0) {
    if (func_02016cd0(arg0 + 0x1C) != 0) {
        func_02016c80(arg0 + 0x1C);
    }
    func_ov110_0222222c(arg0);
}
