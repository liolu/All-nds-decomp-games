/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_0206be34();              /* extern */
M2C_UNK func_02094380();                    /* extern */
M2C_UNK func_02095420();              /* extern */
s32 func_0209546c();                        /* extern */
extern M2C_UNK func_0206c250;

s32 func_0206c13c(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;

    sp0 = arg1;
    func_02094380(arg2);
    do {

    } while (func_0209546c(4, 1) == 0);
    func_02095420(4, &func_0206c250);
loop_3:
    if (func_0206be34(1, arg0, (u16) sp0, arg2) != 1) {
        WaitByLoop(0x40000);
        goto loop_3;
    }
    func_02094380(arg2, sp0);
    return 1;
}
