/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_020e3a18();              /* extern */
M2C_UNK func_021166c4();              /* extern */
s32 func_02116710();                        /* extern */
extern M2C_UNK func_020e3e34;

s32 func_020e3df0(void) {
    do {

    } while (func_02116710(4, 1) == 0);
    func_021166c4(4, &func_020e3e34);
loop_3:
    if (func_020e3a18(7, 0, 0, 0) != 1) {
        WaitByLoop(0x40000);
        goto loop_3;
    }
    return 1;
}
