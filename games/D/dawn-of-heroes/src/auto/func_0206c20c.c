/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_0206be34();              /* extern */
M2C_UNK func_02095420();              /* extern */
s32 func_0209546c();                        /* extern */
extern M2C_UNK func_0206c250;

s32 func_0206c20c(void) {
    do {

    } while (func_0209546c(4, 1) == 0);
    func_02095420(4, &func_0206c250);
loop_3:
    if (func_0206be34(7, 0, 0, 0) != 1) {
        WaitByLoop(0x40000);
        goto loop_3;
    }
    return 1;
}
