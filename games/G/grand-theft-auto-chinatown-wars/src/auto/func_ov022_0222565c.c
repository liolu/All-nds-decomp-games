/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020b7be4();                          /* extern */
M2C_UNK func_ov022_022256cc();                /* extern */
M2C_UNK func_ov022_02227ae0();                /* extern */

void func_ov022_0222565c(void *arg0) {
    if (func_020a74d8(arg0 + 0x70) != 0) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x780) < 5) {
            if (func_020b7be4(arg0 + 0x70) < 0x50) {
                func_ov022_022256cc(arg0);
                return;
            }
            func_ov022_02227ae0(arg0);
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 0x77C) == 0) {
            if (func_02016cd0(arg0 + 0x7A8) != 0) {
                func_02016c80(arg0 + 0x7A8);
            }
        } else if (func_02016cd0(arg0 + 0x7A0) != 0) {
            func_02016c80(arg0 + 0x7A0);
        }
    }
}
