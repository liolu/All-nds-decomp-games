/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02056e0c();    /* extern */
s32 func_02078cb4();                             /* extern */
M2C_UNK func_02078cdc();       /* extern */

void func_02056db4(void *arg0, void *arg1, s32 arg2) {
    if (func_02078cb4(arg0 + 0x7C) > 0) {
        func_02078cdc(arg0 + 0x7C, arg2, arg0 + 0x100, arg1);
    } else {
        func_02056e0c(arg0, arg1, M2C_FIELD(M2C_FIELD(arg0, void **, 0x1AC), s32 *, 0x18), arg2);
    }
    M2C_FIELD(arg1, s32 *, 4) = 0;
}
