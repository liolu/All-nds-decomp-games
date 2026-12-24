/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8160();                   /* extern */
M2C_UNK func_0200cdcc();         /* extern */
s32 func_0200cf58();                             /* extern */
M2C_UNK func_02136dcc();              /* extern */

void func_020e72e4(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[8];

    if (arg1 != -1) {
        if (arg2 != 0) {
            func_02136dcc(func_0200cf58(arg0 + 0x19C), sp0);
        } else {
            func_01ff8160(sp0);
            M2C_FIELD(sp0, s32 *, 20) = 0;
            M2C_FIELD(sp0, s32 *, 24) = 0;
            M2C_FIELD(sp0, s32 *, 28) = 0xFFC18000;
        }
        func_0200cdcc(arg0 + 0x19C, sp0, arg1);
    }
}
