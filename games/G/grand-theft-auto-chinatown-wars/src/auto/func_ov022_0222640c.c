/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov022_0222593c();                /* extern */
M2C_UNK func_ov022_0222645c();                /* extern */
M2C_UNK func_ov022_022264c4();                /* extern */

void func_ov022_0222640c(void *arg0) {
    s32 temp_r0;

    func_020af454();
    if (func_02016cd0(arg0 + 0x790) != 0) {
        func_02016c80(arg0 + 0x790);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x784);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov022_0222645c(arg0);
            return;
        case 1:
            func_ov022_0222593c(arg0);
            return;
        case 2:
            func_ov022_022264c4(arg0);
            return;
    }
}
