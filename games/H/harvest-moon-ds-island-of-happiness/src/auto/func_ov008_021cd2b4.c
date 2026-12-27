#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
M2C_UNK func_0201e404();          /* extern */
s32 func_0201e450();                /* extern */
s32 func_ov008_021cccf0(); /* extern */
extern M2C_UNK func_ov008_021cd320;

s32 func_ov008_021cd2b4(void) {
    do {

    } while (func_0201e450(4, 1) == 0);
    func_0201e404(4, &func_ov008_021cd320);
loop_3:
    if (func_ov008_021cccf0(7, 0, 0, 0) != 1) {
        WaitByLoop(0x40000);
        goto loop_3;
    }
    return 1;
}
