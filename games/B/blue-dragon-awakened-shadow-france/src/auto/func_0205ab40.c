#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
M2C_UNK func_0200b20c();          /* extern */
s32 func_0200b258();                /* extern */
s32 func_0205a57c(); /* extern */
extern M2C_UNK func_0205abac;

s32 func_0205ab40(void) {
    do {

    } while (func_0200b258(4, 1) == 0);
    func_0200b20c(4, &func_0205abac);
loop_3:
    if (func_0205a57c(7, 0, 0, 0) != 1) {
        WaitByLoop(0x40000);
        goto loop_3;
    }
    return 1;
}
