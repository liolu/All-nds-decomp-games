/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_0210f5b4();              /* extern */
M2C_UNK func_02135d3c();                    /* extern */
M2C_UNK func_02137d00();              /* extern */
s32 func_02137d4c();                        /* extern */
extern M2C_UNK func_0210f9d0;

s32 func_0210f8bc(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;

    sp0 = arg1;
    func_02135d3c(arg2);
    do {

    } while (func_02137d4c(4, 1) == 0);
    func_02137d00(4, &func_0210f9d0);
loop_3:
    if (func_0210f5b4(1, arg0, (u16) sp0, arg2) != 1) {
        WaitByLoop(0x40000);
        goto loop_3;
    }
    func_02135d3c(arg2, sp0);
    return 1;
}
