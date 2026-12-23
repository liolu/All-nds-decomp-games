/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_0206be34();              /* extern */
M2C_UNK func_0209439c();                    /* extern */
M2C_UNK func_02095420();              /* extern */
s32 func_0209546c();                        /* extern */
extern M2C_UNK func_0206c250;

void func_0206c194(s32 arg0, s32 arg1, s32 arg2) {
    do {

    } while (func_0209546c(4, 1) == 0);
    func_02095420(4, &func_0206c250);
    func_0209439c(arg2, arg1);
loop_3:
    if (func_0206be34(2, arg0, arg1, arg2) != 1) {
        WaitByLoop(0x40000);
        goto loop_3;
    }
}
