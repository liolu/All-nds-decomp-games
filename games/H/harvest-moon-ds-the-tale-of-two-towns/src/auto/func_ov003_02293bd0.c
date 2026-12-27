/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
M2C_UNK func_02029bb0();          /* extern */
s32 func_02029bfc();                /* extern */
s32 func_ov003_0229365c(); /* extern */
extern M2C_UNK func_ov003_02293c3c;

s32 func_ov003_02293bd0(void) {
    do {

    } while (func_02029bfc(4, 1) == 0);
    func_02029bb0(4, &func_ov003_02293c3c);
loop_3:
    if (func_ov003_0229365c(7, 0, 0, 0) != 1) {
        WaitByLoop(0x40000);
        goto loop_3;
    }
    return 1;
}
