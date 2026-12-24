/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_0210f5b4();              /* extern */
M2C_UNK func_02137d00();              /* extern */
s32 func_02137d4c();                        /* extern */
extern M2C_UNK func_0210f9d0;

s32 func_0210f98c(void) {
    do {

    } while (func_02137d4c(4, 1) == 0);
    func_02137d00(4, &func_0210f9d0);
loop_3:
    if (func_0210f5b4(7, 0, 0, 0) != 1) {
        WaitByLoop(0x40000);
        goto loop_3;
    }
    return 1;
}
