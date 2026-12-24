/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
M2C_UNK func_020a6cf8();           /* extern */
M2C_UNK func_020af454();                            /* extern */
s32 func_020b40f4();                          /* extern */
s32 func_ov097_02227868();                    /* extern */
M2C_UNK func_ov097_022281d8();                /* extern */

void func_ov097_0222814c(void *arg0) {
    s32 sp0[3];

    func_020af454();
    if (func_ov097_02227868(arg0) != 0) {
        func_020a6cf8(sp0, arg0 + 0x38);
        func_02001c54(arg0 + 0x310, sp0);
        M2C_FIELD(arg0, s32 *, 0x31C) = func_020b40f4(arg0 + 0x38);
    }
    func_ov097_022281d8(arg0);
    if (func_02016cd0(arg0 + 0x50) != 0) {
        func_02016c80(arg0 + 0x50);
    }
}
