#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
M2C_UNK func_020c700c();          /* extern */
s32 func_020c7058();                /* extern */
s32 func_0210426c(); /* extern */
extern M2C_UNK func_0210489c;

s32 func_02104830(void) {
    do {

    } while (func_020c7058(4, 1) == 0);
    func_020c700c(4, &func_0210489c);
loop_3:
    if (func_0210426c(7, 0, 0, 0) != 1) {
        WaitByLoop(0x40000);
        goto loop_3;
    }
    return 1;
}
