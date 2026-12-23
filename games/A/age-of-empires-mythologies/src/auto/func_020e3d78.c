/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_020e3a18();              /* extern */
M2C_UNK func_021144e0();                    /* extern */
M2C_UNK func_021166c4();              /* extern */
s32 func_02116710();                        /* extern */
extern M2C_UNK func_020e3e34;

void func_020e3d78(s32 arg0, s32 arg1, s32 arg2) {
    do {

    } while (func_02116710(4, 1) == 0);
    func_021166c4(4, &func_020e3e34);
    func_021144e0(arg2, arg1);
loop_3:
    if (func_020e3a18(2, arg0, arg1, arg2) != 1) {
        WaitByLoop(0x40000);
        goto loop_3;
    }
}
