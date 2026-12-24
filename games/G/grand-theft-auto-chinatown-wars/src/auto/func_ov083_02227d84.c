/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov083_022278ec();                /* extern */
s32 func_ov083_02227dc4();                    /* extern */

void func_ov083_02227d84(void *arg0) {
    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x1340) = 0;
    if (func_ov083_02227dc4(arg0 + 0x1C) != 0) {
        func_ov083_022278ec(arg0);
        return;
    }
    if (func_02016cd0(arg0 + 0x13BC) != 0) {
        func_02016c80(arg0 + 0x13BC);
    }
}
