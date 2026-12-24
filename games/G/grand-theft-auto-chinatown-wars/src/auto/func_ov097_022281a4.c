/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov097_022282bc(); /* extern */

void func_ov097_022281a4(void *arg0) {
    s32 sp0[3];

    func_020af454();
    if (func_02016cd0(arg0 + 0x50) != 0) {
        func_02016c80(arg0 + 0x50);
    }
    func_02001ff8(sp0, M2C_FIELD(arg0, s32 *, 0x58));
    func_ov097_022282bc(arg0, sp0, M2C_FIELD(arg0, s32 *, 0x5C));
}
