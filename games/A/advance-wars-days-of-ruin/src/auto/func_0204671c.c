#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
M2C_UNK func_02009e40();          /* extern */
s32 func_02009e8c();                /* extern */
s32 func_02046158(); /* extern */
extern M2C_UNK func_02046788;

s32 func_0204671c(void) {
    do {

    } while (func_02009e8c(4, 1) == 0);
    func_02009e40(4, &func_02046788);
loop_3:
    if (func_02046158(7, 0, 0, 0) != 1) {
        WaitByLoop(0x40000);
        goto loop_3;
    }
    return 1;
}
